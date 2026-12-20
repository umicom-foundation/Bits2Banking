<!--
Umicom Bits2Banking
File: content/start/computer-to-c/riscv64/08-shift-one-byte.md

PURPOSE:
Make room for one more byte with a logical left shift.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 8. Shift left by one byte

In the width `00 00 03 84`, the `03` is worth 768 pixels. How can a three be worth that much?

Think about the 3 in the decimal number 32. It contributes three tens because one digit follows it. In our width, one whole **byte** follows the 3. One byte has 256 possible values, from 0 through 255. The 3 counts groups of 256.

## Make room for the last byte

1. Draw 16 boxes in two groups of eight. These show just the low 16 bits of the register.
2. Put `00000011` in the right group and zeros in the left.
3. Move each bit eight places to the left. Fill the eight empty places on the right with zeros.
4. Read the result as `00000011 00000000`. In hex that is `03 00`.

![Moving 00000011 eight places to the left leaves eight zero bits on the right.](../../../assets/illustrations/office-video/frame-shift.png)

Here is how we ask the processor to do it.

```asm
slli t0, t0, 8
```

Read `slli` as **shift left logical immediate**. The first `t0` is where the answer goes. The second `t0` supplies the starting number. **Immediate** means the amount, 8, is written in the instruction.

## Check with ordinary arithmetic

Double 3 once. You get 6. Double it again and you get 12. Continue until you have doubled it eight times.

![The value after one shift is 6, after four it is 48 and after eight it is 768.](../../../assets/illustrations/office-video/frame-double.png)

If you reached 48, you moved four bits. That makes room for one hexadecimal digit. We need room for two.

A register has a fixed width. A bit that moves beyond its left edge is lost. Our four-byte number needs at most 32 bits, so there's enough room throughout this calculation on RV64.

## Try the height

The height ends in `01 A7`. Shift 1 left by eight places. You should have `01 00`, or 256, with space for `A7`. Leave those eight low bits empty until the next step.

[Previous](07-load-an-unsigned-byte.md) · [Next · How do two bytes become 900?](09-join-two-bytes.md) · [RV64 contents](index.md)

[Office script 38](../../../videos/scripts/meet-umicom/38-move-eight-places.md) · [Compare the width readers](compare-width-readers.md)
