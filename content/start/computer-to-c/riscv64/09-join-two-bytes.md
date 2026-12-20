<!--
Umicom Bits2Banking
File: content/start/computer-to-c/riscv64/09-join-two-bytes.md

PURPOSE:
Use OR to put a byte in the space left by a shift.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 9. Join the two parts with OR

You now have `03 00` in one register and `00 84` in another. How can you put them together without disturbing the three?

## Read one column at a time

The instruction `or` compares corresponding bits. A result bit is 1 when either input bit is 1, including when both are 1. It is 0 only when both are 0.

1. Put `0x0300` in the first row of your notes. This is the result of the shift.
2. Write `0x0084` underneath it. The leading zeros come from the unsigned load.
3. Look at the left byte. Every bit in `03` meets a zero, so you keep `03`.
4. Look at the right byte. Every bit in `84` meets a zero, so you keep `84`.

![Combining 0x0300 and 0x0084 gives 0x0384 or 900.](../../../assets/illustrations/office-video/frame-join.png)

```asm
or t0, t0, t2
```

The first register is the destination. The two after it hold the inputs. The result in `t0` is `0x0384`. To check it in decimal, add three groups of 256 and 132 units. We have our width of **900 pixels**.

## Could we have added the numbers?

Here we could. We deliberately left the low byte empty. Try using OR on two copies of 4 instead.

![Four OR four gives four. Four plus four gives eight.](../../../assets/illustrations/office-video/frame-overlap.png)

Both numbers have a 1 in the fours place. OR leaves that bit set. Addition carries a 1 into the eights place. The two operations agree only when there are no overlapping set bits in this example.

## Finish the height

Join `01 00` and `00 A7`. Read the result `01 A7` as 256 + 167 = **423**. If you got 167, check whether you combined `01` and `A7` before shifting. The last bit of `A7` was already set, so OR with an unshifted 1 would leave the value unchanged.

[Previous](08-shift-one-byte.md) · [Next · Why read the two zeros?](10-trace-the-loop.md) · [RV64 contents](index.md)

[Office script 39](../../../videos/scripts/meet-umicom/39-put-the-byte-in-place.md) · [Compare the width readers](compare-width-readers.md)
