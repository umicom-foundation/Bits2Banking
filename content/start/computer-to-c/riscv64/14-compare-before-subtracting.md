<!--
Umicom Bits2Banking
File: content/start/computer-to-c/riscv64/14-compare-before-subtracting.md

PURPOSE:
Check both dimensions before calculating the space around a picture.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 14. Check both dimensions before subtracting

Suppose the picture is 900 pixels wide and 721 high. There is plenty of space on the left and right. Can we use it without cropping or resizing?

![A 900 by 721 image fits across but exceeds the frame by one row.](../../../assets/illustrations/office-video/frame-bounds.png)

One row would fall outside the frame. We'll stop and report `Too large` so the editor can decide what to do.

## Ask two separate questions

1. Are the dimensions allowed in a PNG? Each must be between 1 and 2,147,483,647 inclusive. A zero width gives `Invalid dimensions` even though zero is less than 1280.
2. Do both values fit this particular frame? We accept widths up to 1280 and heights up to 720. Equality is welcome. It means there's no space to fill on that axis.

In `place_picture.s` the registers `s0` and `s1` hold width and height. After checking the PNG limits, we load the frame width into `t0` and its height into `t1`.

```asm
bltu t0, s0, too_large
bltu t1, s1, too_large
```

Read `bltu` as **branch if less than, unsigned**. The second instruction asks “Is the frame shorter than the picture?” With 720 and 721 it branches. If we subtracted first and interpreted the answer as unsigned, a difference of −1 would look like an enormous positive gap.

## Give the extra row to the bottom

![The top gets 148 rows and the bottom gets the remaining 149.](../../../assets/illustrations/office-video/frame-fit.png)

`sub` takes the last operand away from the middle one. `srli` is a logical right shift by a fixed amount. Shifting our nonnegative gap right by one place divides it by two and drops any remainder. Use that answer once for the top. Subtract it from the original gap to get the bottom.

Open [the complete program](frame-checker-source.md) and find the calculations in `s2` through `s5`. Which registers hold the right and bottom margins? Look for the two subtractions that follow the shifts. They write to `s3` and `s5`.

## Try an awkward size

Place a 1277 by 719 image. There are three spare columns and one spare row. You should get 1 left, 0 top, 2 right and 1 bottom. Add back the picture to check each total.

[Previous](13-check-the-header.md) · [Next · How do we put 190 on the screen?](15-write-four-digits.md) · [RV64 contents](index.md)

[Office script 44](../../../videos/scripts/meet-umicom/44-too-tall.md) · [Compare the width readers](compare-width-readers.md)
