<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/183-check-the-pi4-boot-record-and-its-pages.md

PURPOSE:
Compare the Pi 4 exact boot spans, reserved pages and debugger record.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the Pi 4 boot record and its pages

The first memory allocator needs to know which pages are already in use. The boot record keeps the exact length of the Kernel image and the device tree. It also carries larger reservations that cover their complete pages.

## 1. Work out which pages to keep

Read the example in `tests/aarch64_rpi4_console/test_boot_handoff.c`. Its linked image begins at `0x00200000` and occupies `0x5300` bytes. The test uses 4 KiB pages.

~~~text
Exact image bytes    0x00200000 through 0x002052ff
Reserved pages       0x00200000 through 0x00205fff
Reserved length      0x6000 bytes
~~~

The last page is only partly occupied by the image. It stays reserved until the owner can release it. Keep the image length for inspection and the rounded interval for page ownership.

## 2. Compare fixed and proposed reservations

Firmware can describe a fixed exclusion or ask the Kernel to find a location for a region. In this fixture the fixed exclusion starts one byte inside the first allowed page.

~~~text
Allowed window    0x00600000 through 0x00602fff
Fixed exclusion   0x00600001 through 0x006000ff
Proposed range    0x00601000 through 0x00602fff
~~~

The planner rounds the request of `0x1001` bytes up to two pages. The fixed exclusion rules out the first page, so the proposal starts one page later. In the `dynamic-no-fit` case, the window ends one page earlier and the writer leaves its output unchanged.

## 3. Inspect the board report

Open `docs/RASPBERRY_PI_4_BOOT_HANDOFF_IMAGE.md` in the Kernel checkout for the build, lab boot and debugger steps. Use the symbols from the same ELF that produced the image you booted. Look at the result after the boot code has parked.

~~~text
completed = 1
status    = 0
header    = 55 4d 49 42 4f 4f 54 00
~~~

A pending report has `completed = 0`. A completed report with a nonzero status refused the record, so leave its byte count and reason with the lab results. The header above spells `UMIBOOT` followed by a zero byte.

**Recap.** Save exact byte lengths for reporting. Protect whole pages before they can be reused. Read the board report only after it publishes completion.

[Previous · Find the original Pi 4 device tree](182-find-the-original-pi4-device-tree.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/183-check-the-pi4-boot-record-and-its-pages.html)

[Next · Read an Arm64 user fault](184-read-an-arm64-user-fault.md)
