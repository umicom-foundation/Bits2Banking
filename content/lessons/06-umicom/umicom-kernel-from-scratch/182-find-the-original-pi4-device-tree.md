<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/182-find-the-original-pi4-device-tree.md

PURPOSE:
Explain the original Pi 4 firmware device-tree address and the hosted copy.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the original Pi 4 device tree

When the Raspberry Pi 4 starts the Kernel, it puts the address of the device tree in register `X0`. The tree describes memory and attached devices. The Kernel checks the address and the length before trusting the description.

## 1. Separate the address from the bytes

The same device-tree bytes can be inspected in two places. On the Pi, the Kernel reads the bytes at the address from `X0`. A hosted test uses a local copy instead. The address of that copy belongs to the test process.

~~~text
Original firmware tree  →  X0 contains its physical address
Hosted test buffer     →  The reader has a copy of the bytes
Shared boot record     →  Keep the address from X0
~~~

The hosted check compares the real values in the record. It never uses the number from `X0` as a pointer on the development computer.

## 2. Check the whole tree span

Open `arch/aarch64/rpi4_entry.c` and find `byteLimit`. The entry check uses the closest boundary. If the tree starts below the image, its bytes have to finish before that image starts.

~~~text
Example with too little room
Tree address         0x001fffd8
Linked image start  0x00200000
Room before image   40 bytes
~~~

The first 40 bytes can hold a device-tree header. A full tree needs more space in this example. The tree's length causes a refusal even though its starting address precedes the image.

## 3. Try the hosted checks

Open PowerShell or Bash in your local Kernel checkout with CMake, Ninja and a C23 compiler. Run each line separately and stop if a command fails.

~~~text
cmake -S tests/aarch64_rpi4_console -B build/host-rpi4-boot-handoff -G Ninja
cmake --build build/host-rpi4-boot-handoff --target umicom-rpi4-boot-handoff-tests
ctest --test-dir build/host-rpi4-boot-handoff --output-on-failure --no-tests=error -R "^kernel[.]aarch64[.]rpi4_boot_handoff[.](valid|tree-crosses-image|tree-outside-ram)$"
~~~

Find `CheckValid` in `tests/aarch64_rpi4_console/test_boot_handoff.c`. The test zeros the original tree buffer before calling this function to reopen the shared record. The decoded address and length still match what the producer recorded.

**Recap.** The boot record keeps the original physical address. The reader may use a separate copy. A valid start address still needs enough space for all the bytes.

[Previous · Check an Ethernet frame after refill](181-check-an-ethernet-frame-after-refill.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/182-find-the-original-pi4-device-tree.html) · [Next · Check the Pi 4 boot record and its pages](183-check-the-pi4-boot-record-and-its-pages.md)
