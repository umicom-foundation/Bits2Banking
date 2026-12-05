<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/214-save-the-accepted-arm64-boot-record.md

PURPOSE:
Save the exact wire bytes the Arm64 virt witness admitted.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Save the accepted Arm64 boot record

When the Arm64 virt diagnostic finishes, it parks the processor. You can use GDB to save the exact boot record the kernel checked. Keep the report from that boot so you can match it to the file later.

## 1. Start the handoff image

Use the handoff build and compact device tree from `docs/AARCH64_VIRT_ENTRY.md` in the Kernel checkout. The build needs debug information so GDB can read the names of the report fields. Start the QEMU command from that guide and add `-gdb tcp:127.0.0.1:1234`. Wait for `neutral boot handoff checked` in the serial output. Leave QEMU running.

In a second terminal, start GDB with the ELF from the same build.

~~~text
gdb-multiarch build/aarch64-virt-handoff/umicom-kernel-aarch64-virt-boot-handoff.elf
~~~

## 2. Read the completion flag

At the GDB prompt, connect to the parked guest. Inspect the flag before copying the buffer.

~~~text
target remote 127.0.0.1:1234
print UmicomKernelAarch64VirtBootHandoffExport.completed
~~~

Expect a value of 1. If the value is zero, check which Image QEMU loaded and whether the serial console reported a refusal. If GDB cannot read the fields by name, check that the ELF has debug information and comes from the same build as the Image.

## 3. Save the exact byte range

The end address is the first byte after the record. Adding the length to the start gives that address.

~~~text
set $record = &UmicomKernelAarch64VirtBootHandoffExport.wire[0]
set $length = UmicomKernelAarch64VirtBootHandoffExport.wireBytes
set $end = $record + $length
print /x $length
dump binary memory aarch64-boot-record.bin $record $end
detach
~~~

The printed length should match `boot-handoff.wire-bytes` on the serial console. If the values disagree, record what you saw and check the ELF and Image names before using the dump. Keep the binary local if it contains private boot arguments.

**Recap.** Wait for completion, compare the length and save just the accepted bytes.

[Previous · Read the prospective FAT16 image digest](213-read-the-prospective-fat16-image-digest.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/214-save-the-accepted-arm64-boot-record.html) · [Next · Compare Arm64 and x64 boot records](215-compare-arm64-and-x64-boot-records.md)
