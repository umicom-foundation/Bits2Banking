<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/217-save-a-pi4-firmware-record.md

PURPOSE:
Save and check the boot record published by the Pi 4 diagnostic.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Save a Pi 4 firmware record

The Raspberry Pi 4 diagnostic uses the same boot record format as the virtual machines. It reads its own board and device tree. Use the matched files from one run to connect the addresses in the report with the boot that supplied them.

## 1. Identify the image and firmware

Follow `docs/RASPBERRY_PI_4_BOOT_HANDOFF_IMAGE.md` in the Kernel checkout to set up the lab boot partition. Keep a backup of its boot configuration. Write down which profile, firmware, tree, raw image and ELF you used. The standard image guide gives you this pair.

~~~text
Boot partition     umicom-rpi4-boot-record-kernel8.img
Debugger symbols   umicom-kernel-rpi4-boot-record.elf
~~~

Keep the corresponding build report as well. If you use the fixed DTB profile, take both files from that build directory. A mismatched ELF can still show a symbol at an address that belongs to a different image.

## 2. Read the outcome on the parked board

Attach through your existing lab GDB connection. Follow the board guide and let the diagnostic park first.

~~~text
print UmicomKernelRpi4Handoff.completed
print UmicomKernelRpi4Handoff.status
print UmicomKernelRpi4Handoff.wireBytes
~~~

A completion value of 1 means the board finished the check. A status of zero means it accepted the record. If the status is nonzero, write down the value and check its `UmicomBootHandoffStatus` name in `include/umicom/kernel/boot_handoff.h`. A refusal with zero published bytes needs no dump.

## 3. Read the saved bytes

When completion is 1 and status is zero, save the range given by the board's byte count.

~~~text
set $record = &UmicomKernelRpi4Handoff.wire[0]
set $length = UmicomKernelRpi4Handoff.wireBytes
set $end = $record + $length
dump binary memory pi4-boot-record.bin $record $end
~~~

Use the local reader from lesson 210. Look for `architecture=aarch64` and compare the image start with the Pi 4 build report. Check that a reservation covers the device tree's byte span. Keep any raw record with boot arguments local. If you cannot run the board exercise, use the synthetic Arm64 fixture in lesson 210 to practise reading the same report fields. Restore the backed-up boot configuration when you finish.

**Recap.** Record the board inputs, check the status, and use the exact bytes from that boot.

[Previous · Check the RV64 allocator record](216-check-the-rv64-allocator-record.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/217-save-a-pi4-firmware-record.html)

[Next · Confirm the x64 page-table root](218-confirm-the-x64-page-table-root.md)
