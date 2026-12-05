<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/232-calculate-a-framebuffer-row-stride.md

PURPOSE:
Use the x64 Kernel graphics fixture to calculate the byte span of padded display rows.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Calculate a framebuffer row stride

A framebuffer holds the pixels that form a display image. The width tells you how many pixels you can see on a row. The stride tells you how far apart consecutive rows are in memory. A row can include extra space after its visible pixels.

## 1. Read the fixture values

Open `tests/x86_uefi_gop/gop_tests.c` in the Kernel checkout. In `Start`, find the values for width, height and pixels per scanline. A scanline is one row.

~~~text
Visible width         1024 pixels
Height                 768 rows
Pixels per scanline   1056 stored pixel positions
Bytes per pixel          4
~~~

The two supported formats put red, green and blue in three of the four bytes. The remaining byte is reserved. Whether the red or blue byte comes first, each pixel takes four bytes.

## 2. Sketch two rows

Measure each position from the start of the framebuffer. The first row uses 4,096 bytes for visible pixels. There are 128 more bytes before the second row begins.

~~~text
Row 0 visible          0 through 4095
Row 0 padding       4096 through 4223
Row 1 starts        4224
~~~

If you looked for the second row at byte 4,096, you would be reading the first row's padding. Use the stride to calculate each row's start.

## 3. Check the full extent

Find `bytesUsed` in `kernel/x86_uefi_gop.c`. Compare the calculation with the value in the hosted test.

~~~text
Row stride        1056 × 4 = 4224 bytes
Row storage       4224 × 768 = 3244032 bytes
~~~

The graphics description must allow at least this many bytes. The test includes a window one byte too short. The check refuses that window before reporting a framebuffer.

**Recap.** Calculate stride from the number of stored positions per row. Multiply it by the height to get the row storage.

[Previous · Compare a cached entry before writing](231-compare-a-cached-entry-before-writing.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/232-calculate-a-framebuffer-row-stride.html) · [Next · Check a firmware graphics mode](233-check-a-firmware-graphics-mode.md)
