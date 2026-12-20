<!--
Umicom Bits2Banking
File: content/wiki/picture-reader.md

PURPOSE:
Distinguish input errors, invalid dimensions and placement limits.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Picture reader messages and exit codes

The [RV64 picture reader](../start/computer-to-c/riscv64/index.md) checks how an image would fit at its original size in a 1280 by 720 frame. It reads only the first 24 bytes. A placement result cannot confirm whether the rest of a file is complete or whether its pixels can be displayed.

## Find the last operation that worked

| Status | Message or result | What to check first |
| --- | --- | --- |
| 0 | Four margins | Add the margins to the original width and height separately. |
| 1 | `Read failed` or an incomplete output | Check input and output separately. A failed write may leave no message. |
| 2 | `Incomplete header` | The input ended before the 24th byte. Check the length. |
| 3 | `Unexpected header` | Check the first eight bytes, the length of 13 and the letters IHDR. |
| 4 | `Invalid dimensions` | One or both fields are zero or above 2,147,483,647. |
| 5 | `Too large` | The size is in range for a PNG, but exceeds 1280 across or 720 down. |

These are the example program's statuses. If Bash cannot open the named file or QEMU cannot start the program, you may get an error before the reader runs. Read the message as well as the number.

## Why is there no answer?

On Ubuntu, check the current folder with `pwd` and the files with `ls -l place_picture c-release-grid.png`. When you enter `qemu-riscv64 ./place_picture` on its own, the program waits for input. Press Ctrl+C and repeat with `< c-release-grid.png` at the end.

## Why is the size different from the one in the lesson?

Open [the byte display](../simple-steps/inspect-a-png-header.md) using the same file. The grid's last eight bytes **within the prefix** should read `00 00 03 84 00 00 01 A7`. If they differ, check whether you saved a preview or another copy. Zooming the browser changes the display size while the original bytes stay the same.

## Where should I look in the source?

- If 23 bytes produce a placement, inspect `read_prefix` and the first branch after its call.
- If a change at offset 11 goes unnoticed, check the comparison count in `matches_header`.
- If the width looks right but the height repeats it, compare the two starting addresses passed to `read_be32`.
- If the sums are short by one, check the last subtraction for each margin.
- If the numbers are right on paper and the characters look wrong, check that `put_pixels` starts each digit at 48.

[Read the source](../start/computer-to-c/riscv64/frame-checker-source.md) · [Reproduce each case](../simple-steps/check-frame-results.md) · [Back to the wiki](index.md)
