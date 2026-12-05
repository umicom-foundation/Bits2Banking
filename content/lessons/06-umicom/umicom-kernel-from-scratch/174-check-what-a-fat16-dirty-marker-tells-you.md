<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/174-check-what-a-fat16-dirty-marker-tells-you.md

PURPOSE:
Explain what a FAT16 clean flag can show after a failed write.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check what a FAT16 dirty marker tells you

When you save a file, the filesystem may write to several parts of a disk. FAT16 keeps a file allocation table, or FAT, that says which storage blocks belong to each file. The Umicom Kernel fixture has two copies of that table. Each copy has a flag that says whether the volume was left clean. The Kernel clears the clean flag in both copies and asks the device to flush each change before writing file data.

## 1. Follow the order of the writes

Start with both copies marked clean. In the sketch below, each step must finish before the next begins. A flush asks the device to make earlier writes durable, so they should survive a restart.

~~~text
Clear the mirror flag → flush → clear the primary flag → flush → verify both
                                                                    ↓
                                                            Write file data
~~~

Suppose the device reports an error during the first write. The primary table is still clean. If the changed mirror flag was only in a cache, restarting discards it and both copies are clean again. If the mirror flag already reached storage, the copies disagree and a fresh mount refuses the volume.

## 2. Try both cases on the fixture

Use a local Umicom Kernel checkout with the writable-filesystem suite, a C23 compiler and GNU-compatible linker, CMake 3.24 or newer, and Ninja. On Windows, use the GNU toolchain set up for your Kernel host checks. Open PowerShell or Bash in the checkout and run the commands in order. The cases make changes in memory to a copy of `fixture.raw`. They do not use a physical drive.

~~~text
cmake -S tests/disk_writable_filesystem -B build/disk-writable-filesystem -G Ninja
cmake --build build/disk-writable-filesystem
ctest --test-dir build/disk-writable-filesystem --output-on-failure --no-tests=error -R "^disk-writable-filesystem[.]restart[.]mirror-"
~~~

If your compiler reports that its sanitizer runtime is unavailable, add `-DUMICOM_KERNEL_DISK_WRITABLE_SANITIZERS=OFF` to the configure command and run the build again. The fixture checks still run with sanitizers disabled.

## 3. Read the result

CTest should list two cases. Each case expects the original write to fail. A passing case means the Kernel reported the expected outcome after the simulated restart.

~~~text
Case             Primary flag   Mirror flag   Fresh mount
mirror-cached    Clean          Clean         Reads the original file
mirror-eager     Clean          Dirty         Refuses the FAT mismatch
~~~

**Recap.** Check both copies before reading the volume. If the copies disagree, preserve the image for inspection. A clean flag gives you no way to reconstruct missing file bytes. In the next lesson, you will check those bytes through a read-only device handle.

[Previous · Restore an Arm64 user context](173-restore-an-arm64-user-context.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/174-check-what-a-fat16-dirty-marker-tells-you.html) · [Next · Read a sector after a partial write](175-read-a-sector-after-a-partial-write.md)
