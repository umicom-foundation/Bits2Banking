<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/233-check-a-firmware-graphics-mode.md

PURPOSE:
Trace three checked metadata reads in the x64 UEFI graphics preflight.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a firmware graphics mode

The x64 graphics preflight asks UEFI for the Graphics Output Protocol. The protocol describes a mode that firmware has already selected. This exercise follows the three records the preflight needs to determine the display geometry.

## 1. Follow the records

Open `kernel/x86_uefi_gop.c` and find `UmicomKernelX86UefiReadGop`. Firmware publishes each address as a number. The reader checks it against the firmware memory map before attempting to copy the record.

~~~text
Protocol prefix     32 bytes    Gives the address of the active mode.
Active mode         40 bytes    Gives the information address and framebuffer window.
Mode information    36 bytes    Gives dimensions, color order and stored row width.
~~~

In the live preflight, a separate reader verifies that the pages are readable before it copies from them. The third record supplies the values you used in the previous lesson.

## 2. Compare the accepted color orders

Find the `pixelFormat` check and the final assignment to `out->format`.

~~~text
Firmware value 0    Red, green, blue, reserved byte
Firmware value 1    Blue, green, red, reserved byte
~~~

A different format or a short copy leaves the output object untouched. The window contains the framebuffer's physical address and its stated length. The preflight reports that address and reads the metadata only.

## 3. Find the hosted test results

From the Kernel checkout with the hosted GOP suite built, run this filter.

~~~text
ctest --test-dir build/host-x64-uefi-gop --output-on-failure --no-tests=error -R "^kernel[.]x86_uefi_gop[.]"
~~~

Expect nine cases. If the `copy` case fails, check which of the three reads returned fewer bytes than requested. In a separate live run, the named application is `UMICOMX64-GOP-PREFLIGHT.EFI` and the success line ends with `active linear mode checked.`

**Recap.** Admit each address before reading its record. Use the copied mode information and checked geometry to describe the active framebuffer.

[Previous · Calculate a framebuffer row stride](232-calculate-a-framebuffer-row-stride.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/233-check-a-firmware-graphics-mode.html)

[Next · Follow a UDP call through the scheduler](234-follow-a-udp-call-through-the-scheduler.md)
