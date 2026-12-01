<!--
Umicom Bits2Banking
File: content/start/computer-to-c/04-number-systems.md

PURPOSE:
Teach conversion between decimal, binary and hexadecimal with a single worked value.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 4. Read a number in decimal, binary and hexadecimal

A number can be written in several ways. The **base** tells you how many digits a number system uses and how the value of each position grows.

| System | Base | Digits |
| --- | --- | --- |
| Decimal | 10 | 0 through 9 |
| Binary | 2 | 0 and 1 |
| Hexadecimal | 16 | 0 through 9, then A through F for ten through fifteen |

## Read the positions

In binary, the positions from the right are worth 1, 2, 4, 8, 16 and 32. To read `101101`, write the values above the digits.

```text
Position value    32  16   8   4   2   1
Binary digit       1   0   1   1   0   1
```

Add the positions with a 1. The total is 32 + 8 + 4 + 1, which is 45 in decimal.

## Work in the other direction

1. Begin with 45. The largest position that fits is 32. Mark it 1 and subtract 32. There are 13 left.
2. A 16 will not fit. Mark it 0. An 8 fits and leaves 5.
3. A 4 fits and leaves 1. A 2 will not fit. A 1 finishes the job.
4. Read the six marks in order. They give `101101`.

## Use hexadecimal as a shorter spelling

One hexadecimal digit covers four binary positions. Group `101101` from the right and fill the first group with leading zeros. You get `0010 1101`. The first group is 2 and the second group is 13, written D. The hexadecimal form is `2D`. Check it in decimal by calculating 2 × 16 + 13.

To turn hexadecimal back into binary, replace each digit with its four-bit group. To turn a small decimal value into hexadecimal, divide by 16. For 45 the quotient is 2 and the remainder is 13, so you get the same `2D`.

**Your turn.** Convert 26 from decimal to binary and hexadecimal. The answers are `11010` and `1A`.

[Previous: Network layers](03-network-layers.md) · [Next: Add two binary numbers](05-add-binary.md) · [Course contents](index.md)

