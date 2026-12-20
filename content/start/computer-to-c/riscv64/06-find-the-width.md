<!--
Umicom Bits2Banking
File: content/start/computer-to-c/riscv64/06-find-the-width.md

PURPOSE:
Locate four width bytes by counting from offset zero.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 6. Find the width in memory

Your viewer says the diagram is 900 pixels wide. To get that number from the file, the program first needs to know where to look.

Use the [byte display guide](../../../simple-steps/inspect-a-png-header.md) with `c-release-grid.png`, or copy the following two lines onto paper. Each pair of hexadecimal digits represents one byte.

```text
89 50 4E 47 0D 0A 1A 0A 00 00 00 0D 49 48 44 52
00 00 03 84 00 00 01 A7
```

## Mark off the fields

1. Write **0** above `89`. An **offset** counts the bytes before a position, so the first byte has offset zero.
2. Count eight bytes for the PNG signature. The next four give the length of the first chunk's data. A **chunk** is a named block in the file.
3. Underline `49 48 44 52`. These four bytes spell `IHDR`, the image header's name. You have now passed 16 bytes.
4. Circle the next four bytes. All four belong to the width, even the zeros.

![The width occupies offsets 16 through 19. Height starts at 20.](../../../assets/illustrations/office-video/frame-offsets.png)

## Move from the file to memory

A **buffer** is space in memory set aside to hold data. Suppose we copy the first 24 bytes into a buffer starting at address `0x1000`. The prefix `0x` tells us the address is hexadecimal.

The width starts 16 bytes further on. Sixteen in decimal is `10` in hex. Add `0x10` to `0x1000` and you get `0x1010`. Follow the next three addresses until you find `84`.

![Decimal offset 19 means address 0x1013 when the buffer begins at 0x1000.](../../../assets/illustrations/office-video/frame-addresses.png)

A **register** is a small storage location in the processor. If register `a0` holds the address of the start of the buffer, `19(a0)` in a load instruction means “19 bytes beyond that address”. If `a0` already points at the width, you only need `3(a0)` to reach the same byte.

## Move the buffer

Imagine the copy starts at `0x2000`. Where is the `A7` that ends the height? It is still at decimal offset 23. Add `0x17` and you get `0x2017`. If you got `0x2023`, convert the decimal offset before adding it to the hexadecimal address.

[Previous](05-centre-a-picture.md) · [Next · Why does the editor say minus 124?](07-load-an-unsigned-byte.md) · [RV64 contents](index.md)

[Office script 36](../../../videos/scripts/meet-umicom/36-where-width-starts.md) · [Compare the width readers](compare-width-readers.md)
