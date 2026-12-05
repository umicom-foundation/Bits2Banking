<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/175-read-a-sector-after-a-partial-write.md

PURPOSE:
Compare the bytes that survive a failed sector write on a disposable fixture.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a sector after a partial write

The first data write in this Kernel exercise starts at byte zero of `FRAG.BIN`. Its first sector holds 512 bytes. The simulated device copies the first 256 bytes of that sector and then reports an error. By this point both dirty markers are already on disk. The file write returns an error and reports zero accepted bytes in both cases you will try.

## 1. Predict which bytes survive

Write down what you expect at offset 255 and at offset 256. Offset 255 is the last byte in the new prefix. Offset 256 is the first byte the device did not change. On a cached device the unflushed prefix disappears during the restart. A device with immediate persistence keeps it.

~~~text
Offsets in the first sector  0 ................. 255 | 256 ............... 511
After cached restart          Original bytes         | Original bytes
After immediate persistence   New bytes              | Original bytes
~~~

## 2. Follow the read in C

Open `tests/disk_writable_filesystem/mounted_restart_cases.inc` in the local Kernel checkout. Find the call to `UmicomKernelBlockRead`. The fixture opens a fresh read-only block handle. The read uses the address of the affected sector, a count of one sector, and a 512-byte output buffer.

~~~c
UmicomU8 sectorBytes[512];
UmicomKernelBlockStatus status = UmicomKernelBlockRead(
    &domain, handle, sector, 1U, sectorBytes, sizeof sectorBytes);
~~~

The test checks that the call succeeded before comparing the buffer with the expected bytes. A separate read-only filesystem mount refuses both images because both FAT copies are dirty. Reading the device sector directly gives you evidence even when the filesystem cannot open the file.

## 3. Check the two data cases

Reuse the build from the previous lesson. In PowerShell or Bash, run the following command from the Kernel checkout.

~~~text
ctest --test-dir build/disk-writable-filesystem --output-on-failure --no-tests=error -R "^disk-writable-filesystem[.]restart[.]data-"
~~~

CTest should list `data-cached` and `data-eager`. Both check the full surviving image against the fixture and expect the fresh mount to report a dirty volume. If a case fails, read its first assertion and see whether it concerns the write result, the raw bytes, or the mount attempt. Keep the original fixture available for comparison.

**Recap.** Use the write result to decide whether the operation was accepted. Use a read-only comparison to see what reached storage before the error.

[Previous · Check what a FAT16 dirty marker tells you](174-check-what-a-fat16-dirty-marker-tells-you.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/175-read-a-sector-after-a-partial-write.html)

[Next · Stop a disk read before it starts](176-stop-a-disk-read-before-it-starts.md)
