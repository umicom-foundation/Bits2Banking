<!--
Umicom Bits2Banking
File: content/start/computer-to-c/05-add-binary.md

PURPOSE:
Work through a carry by hand and distinguish the full result from a fixed-width result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 5. Add two binary numbers

When you add in decimal, the units column can hold any digit from zero to nine. In binary a column can hold only zero or one. As soon as you have two units, you exchange them for one two.

## 1. Check one column

Write `1 + 1`. The total is two, which is `10` in binary. Write the right-hand 0 in this column. Carry the left-hand 1 into the next column.

![AND produces the carry and XOR produces the sum. Adding one and one gives binary 10.](../../assets/illustrations/digital-logic/logic-half-2.png)

*The carry has weight two. The sum bit has weight one. Together 10 represents two.*

## 2. Follow the carry

Use the smallest two-bit example in which both numbers have two ones. Copy the addition onto paper. Leave a space above each column for the incoming carry.

```text
Place value      4  2  1
                 0  1  1
               + 0  1  1
               ---------
                 1  1  0
```

1. **Ones.** Add 1 and 1. Write 0 and carry 1 into the twos.
2. **Twos.** Add the original 1 and 1 and the incoming 1. Three twos make six. Keep one two and carry one four.
3. **Fours.** Add the two zeroes and the incoming 1. Write 1. Nothing remains to carry.

Check the result in decimal. Each input is 2 + 1 = 3. The answer is 4 + 2 = 6.

## 3. Keep track of the width

Suppose you have room to keep only the two rightmost bits. The full answer is `110`. Those two bits alone are `10`, which represents two. You would need to keep the carry as well to reconstruct the full answer.

## Check your understanding

Cover the incoming carry in the twos column. You’ll get `100` instead of `110`. The difference is two, precisely the value of the missing carry in that column.

[Previous · Half adder](logic-gates-and-a-backup.md#half-adder) · [Next · Full adder](05a-full-adder.md) · [Try a longer carry](05b-follow-the-carry.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Teach binary addition, carry and the difference between a value and a fixed-width result.


-->
<!-- This explanation now follows the same bit patterns as the circuit demonstrations. The previous edition remains in source for comparison.
# 5. Add two binary numbers

In decimal we carry into the next position once a column reaches ten. In binary, each position can hold 0 or 1. A column that reaches two carries one into the next position.

| Add in one column | Write | Carry left |
| --- | --- | --- |
| 0 + 0 | 0 | 0 |
| 0 + 1 or 1 + 0 | 1 | 0 |
| 1 + 1 | 0 | 1 |
| 1 + 1 + an incoming 1 | 1 | 1 |

## Add six and three

```text
    0 1 1 0     six
  + 0 0 1 1     three
  ─────────
    1 0 0 1     nine
```

1. Start on the right. Add 0 and 1. Write 1.
2. Add 1 and 1 in the next column. Write 0 and carry 1.
3. Add 1, 0 and the carry in the third column. Write 0 and carry 1.
4. Add 0, 0 and the carry in the last column. Write 1.

Check the answer with decimal place values. The result is 8 + 1.

## Keep an eye on the width

If a result has room for four bits, adding `1111` and `0001` leaves `0000` in those four bits and carries 1 beyond them. The full result is `10000`. Some processor instructions record the carry so another instruction can use it.

## If you got five instead of nine

Look at the twos in `0110 + 0011`. The two twos make a four. If you wrote zero and forgot to put that four into the next column, the answer would read `0101`. Add the missing four to five and you're back at nine.

[Follow the carry across the page](05b-follow-the-carry.md) or [see how a full adder accepts it](05a-full-adder.md). Then try [adding three to a full byte](05c-beyond-one-byte.md).

[Previous: Number systems](04-number-systems.md) · [Next: Store numbers, text and addresses](06-bits-in-memory.md) · [Course contents](index.md)


-->
