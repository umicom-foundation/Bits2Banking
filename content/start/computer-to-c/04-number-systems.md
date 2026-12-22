<!--
Umicom Bits2Banking
File: content/start/computer-to-c/04-number-systems.md

PURPOSE:
Convert a single value between bases and distinguish an unsigned maximum from a pattern count.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 4. Read a number in decimal, binary and hexadecimal

The number sixty-five is written `65` in decimal. A computer can represent that number with the eight bits `01000001`. How do you know that both forms mean the same thing?

## Begin with one bit

Think of an indicator with two states. Write `0` for off and `1` for on. Those two values use one binary digit, or **bit**. You can describe more possibilities by using several bits together.

Draw three columns on paper. Label them 4, 2 and 1 from left to right. For each row, add the labels of the columns that contain a one.

| 4 | 2 | 1 | Value |
| --- | --- | --- | --- |
| 0 | 0 | 0 | 0 |
| 0 | 0 | 1 | 1 |
| 0 | 1 | 0 | 2 |
| 0 | 1 | 1 | 3 |
| 1 | 0 | 0 | 4 |

Write the last three rows yourself before checking. You should have `101` for five, `110` for six and `111` for seven. Count the rows from zero to seven. There are eight patterns.

[Follow the demonstration in script 16](../../videos/scripts/meet-umicom/16-one-bit-two-answers.md).

## 1. Find the value of each place

In decimal, `65` means six tens and five units. Move one place to the left and the place value is multiplied by ten. That’s what **base ten** means. Binary is **base two**. It has only the digits 0 and 1, and its place values double as you move left.

![The eight places, from the left, are 128, 64, 32, 16, 8, 4, 2 and 1.](../../assets/illustrations/digital-logic/logic-places-1.png)

*Start at the right. Moving one place left doubles the value of that position.*

Draw two rows on paper. In the first row write 1 at the right. Move left one column at a time, doubling the number until you reach 128. Write the eight bits underneath.

| Place value | 128 | 64 | 32 | 16 | 8 | 4 | 2 | 1 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- |
| Bit | 0 | 1 | 0 | 0 | 0 | 0 | 0 | 1 |
| Contribution | 0 | 64 | 0 | 0 | 0 | 0 | 0 | 1 |

A 1 includes the value of its column. A 0 contributes nothing. Read across the last row. The total is 64 + 1 = 65.

![In 01000001 the two ones stand for 64 and 1. Their sum is 65.](../../assets/illustrations/digital-logic/logic-places-2.png)

*Only two bits are set. Keep the zeroes between them so the positions stay the same.*

## 2. Convert back to binary

1. Start with 65. The 128 column is too large, so write 0.
2. The 64 column fits. Write 1 and subtract 64. The remainder is 1.
3. Put 0 in the 32, 16, 8, 4 and 2 columns. Each is larger than the remainder.
4. Put 1 in the units column. The remainder is now zero. Check that the eight digits match your first row of bits.

[Read episode 17](../../videos/scripts/meet-umicom/17-how-to-read-a-binary-number.md)

## 3. Use hexadecimal as a shorter spelling

Hexadecimal is base sixteen. Its digits are 0 to 9, then A, B, C, D, E and F for ten through fifteen. Four bits have sixteen possible patterns, so each group of four corresponds to one hexadecimal digit.

Split `01000001` into `0100` and `0001`. The groups represent 4 and 1. Write `0x41` to make the hexadecimal base clear. Check it in decimal. Four sixteens and one unit make 65.

## How many places do you need?

List the possibilities for just two bits. Start both rows with 0, then repeat with 1 as the first bit.

![00, 01, 10 and 11 represent zero, one, two and three respectively.](../../assets/illustrations/digital-logic/logic-byte-1.png)

*Four different patterns represent the unsigned values from zero to three.*

Every extra bit doubles the number of patterns. With eight bits, the count is 2 × 2 × 2 × 2 × 2 × 2 × 2 × 2 = 256. For **unsigned** numbers we start counting at zero, so the last value is 255.

![An unsigned eight-bit number can range from zero to 255.](../../assets/illustrations/digital-logic/logic-byte-2.png)

*Count from 0 to 255 inclusive. Zero also needs a pattern.*

**Try it.** Group `11111111` into two sets of four. What is its hexadecimal form? Each group is fifteen, so the answer is `0xFF`. Check by calculating 15 × 16 + 15. What changes if you add one? The next place is worth 256 and needs a ninth bit.

[Read episode 18](../../videos/scripts/meet-umicom/18-what-is-in-a-byte.md) · [See the same byte as text](06-bits-in-memory.md#one-byte-two-meanings)

[Previous · Network layers](03-network-layers.md) · [Next · Logic gates](logic-gates-and-a-backup.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Teach conversion between decimal, binary and hexadecimal with a single worked value.


-->
<!-- This explanation now follows the same bit patterns as the circuit demonstrations. The previous edition remains in source for comparison.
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

## How many places do you need?

Write `1111 1111` as two groups of four. Each group is fifteen, or F. The byte is `FF` in hex. The left F contributes 15 × 16 and the right F contributes 15. Together they give 255.

Now put one more place to the left in binary. Its value is twice 128, or 256. You can write 256 as `1 0000 0000` in binary and `100` in hex. The digits `100` mean different values in different bases. Write `0x100` when you need to make the hexadecimal reading clear.

[See two bits turn into a count](logic-gates-and-a-backup.md) before you add several columns.

[Previous: Network layers](03-network-layers.md) · [Next: Add two binary numbers](05-add-binary.md) · [Course contents](index.md)


-->
