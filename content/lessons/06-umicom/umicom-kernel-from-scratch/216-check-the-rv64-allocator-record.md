<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/216-check-the-rv64-allocator-record.md

PURPOSE:
Trace the exact RV64 memory plan into the exported boot record.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the RV64 allocator record

A boot record can describe a reservation, but the record by itself does not reserve a page. Follow the RV64 boot path to see where the frame allocator takes ownership, then use a hosted case to separate the two checks.

## 1. Follow the order at startup

Open `kernel/boot_memory.c` in the Kernel checkout. Find the code that plans the reservations and read down to the point where the export is filled.

~~~text
Build a page plan from the linked image and device tree.
Install the reserved ranges in the physical frame allocator.
Validate the allocator.
Encode the same ranges and publish the accepted boot record.
~~~

A frame is a page of physical memory the allocator can track. Here the allocator has already committed its reservations when the export starts. If the wire format cannot represent part of the plan, the handoff can be unavailable while the allocator still owns its reservations.

## 2. Check a one-byte difference on the host

Open PowerShell or Bash in the Kernel checkout. Use the hosted build from `docs/RISCV64_BOOT_HANDOFF_EXPORT.md` and run the selected cases.

~~~text
ctest --test-dir build/host-boot-handoff --output-on-failure --no-tests=error -R "^kernel[.]boot_handoff[.]riscv[.](partial-page|wire-roundtrip)$"
~~~

Expect two cases. In `partial-page`, the fixture takes a 0x2000-byte reservation at 0x80300000 and removes one byte. The resulting span still ends inside RAM and covers no part of the image or tree. The neutral record can store that address and length. The native projector refuses it because the early allocator plan only describes whole pages.

## 3. Compare the two checks during a boot

Follow the RV64 export guide and keep the serial output beside the file you save. These lines show which stage produced the record.

~~~text
boot.memory=reserved
boot.handoff=validated
Umicom Kernel RV64 handoff export ready
~~~

Read the file with the local reader from lesson 210. The report should identify `riscv64` and one RAM range. Its reservations should cover the linked image and FDT. If the ready line is missing, use the last complete line to tell whether you reached export publication. Use the hosted test if you have no QEMU setup.

**Recap.** The allocator claims pages first. The boot record describes the plan that actually passed.

[Previous · Compare Arm64 and x64 boot records](215-compare-arm64-and-x64-boot-records.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/216-check-the-rv64-allocator-record.html) · [Next · Save a Pi 4 firmware record](217-save-a-pi4-firmware-record.md)
