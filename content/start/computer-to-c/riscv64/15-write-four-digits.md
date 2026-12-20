<!--
Umicom Bits2Banking
File: content/start/computer-to-c/riscv64/15-write-four-digits.md

PURPOSE:
Convert a margin to four printable decimal digits.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 15. Write the margin as four digits

The left margin is 190. If you send a single byte with value 190 to the terminal, why doesn't it show `190`? A terminal needs the character for each digit. We'll use four characters for each margin so the columns line up between runs.

## Work out the digits

Write 190 on paper. Ask how many thousands fit. None. Write a zero. One hundred fits once, leaving 90. Ten fits nine times. Nothing remains for the units.

![The four digits for 190 are 0, 1, 9 and 0.](../../../assets/illustrations/office-video/frame-places.png)

This is how `put_pixels` in [pixel_text.s](frame-checker-source.md) works. It starts with the margin in `a0`. The register `a1` points at the first character to fill in the report. The table `places` holds 1000, 100, 10 and 1.

## Follow the tens place

1. The load `lw t2, 0(t0)` reads the current place value, 10. Each table entry is a four-byte word.
2. Start `t3` at 48, the ASCII code for the character `0`.
3. While at least 10 remains, subtract 10 and add 1 to the character code.
4. After nine trips we have zero left. The code is now 57, which represents `9`.
5. `sb t3, 0(a1)` means **store byte**. It writes the low eight bits to the current position. Advance the output address by one byte and the table address by four.

![Four ASCII bytes 30 31 39 30 in hexadecimal spell 0190.](../../../assets/illustrations/office-video/frame-digits.png)

The characters `0190` now occupy four positions after `left=`. The routine only accepts numbers from 0 to 9999. The frame size keeps our margins comfortably within that range.

## Send the report

`write_all` gives Linux the address and byte count of the report. A short write means only part went out. As with the input buffer, advance by the number transferred and continue with the remainder. If the call fails or makes no progress, the program exits with status 1.

Try formatting 149 on paper. The digits are `0149` and their decimal character codes are 48, 49, 52 and 57. If you got 0, 1, 4 and 9 as the byte values, go back to the starting code of 48.

[Previous](14-compare-before-subtracting.md) · [Next · Can we check the layout before we record?](16-run-the-frame-check.md) · [RV64 contents](index.md)

[Office script 45](../../../videos/scripts/meet-umicom/45-print-the-margin.md) · [Compare the width readers](compare-width-readers.md)
