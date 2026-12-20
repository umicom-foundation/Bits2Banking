<!--
Umicom Bits2Banking
File: content/start/computer-to-c/riscv64/13-check-the-header.md

PURPOSE:
Check the signature, header length and chunk name before reading the dimensions.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 13. Check the header before using the numbers

A file arrived with the name `diagram.png`. It contains at least 24 bytes. Does that mean the four bytes at offset 16 describe a width? Let's see what has to come before them.

## Look at the first 16 bytes

![Eight signature bytes are followed by a length of 13 and the letters IHDR.](../../../assets/illustrations/office-video/frame-prefix.png)

1. Compare the first eight bytes with the [PNG signature](../06d-identify-a-png.md).
2. Read the next four bytes in order. `00 00 00 0D` means the first chunk has 13 bytes of data. It doesn't include the length, the four-letter name or the checksum.
3. Read the next four as letters. `49 48 44 52` spells `IHDR`. This is where a PNG describes the picture.
4. The next eight bytes give the width and height. We stop there, five bytes short of the end of the header data.

## Compare one byte at a time

Open `png_fields.s` in the [source listing](frame-checker-source.md). The label `expected` marks the sequence we want. `a0` points to the input. `t0` points to the expected sequence. `t1` starts at 16.

```asm
compare:
    lbu t2, 0(a0)
    lbu t3, 0(t0)
    bne t2, t3, different
    addi a0, a0, 1
    addi t0, t0, 1
    addi t1, t1, -1
    bnez t1, compare
```

`bne` means **branch if the values are different**. One mismatch is enough to stop. When the bytes agree we move both addresses forward. The routine returns 1 for a match and 0 for a difference. The main program turns a difference into exit status 3.

![The practice input has 0C at offset 11 instead of 0D. Stop before decoding the width.](../../../assets/illustrations/office-video/frame-mismatch.png)

## Spot the problem on paper

Why would a routine that treats zero as the end of a text string miss this difference? It might stop at offset 8. The change from 13 to 12 is three bytes further on. Our count keeps us reading through the zeros.

Even a perfect match only tells us that these 16 bytes agree. We still need to check the dimensions. The program never checks the remaining header data, checksums or pixels. A damaged file could give a plausible placement report.

[Previous](12-fill-the-buffer.md) · [Next · What if the picture is one row too tall?](14-compare-before-subtracting.md) · [RV64 contents](index.md)

[Office script 43](../../../videos/scripts/meet-umicom/43-check-the-label.md) · [Compare the width readers](compare-width-readers.md)
