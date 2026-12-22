<!--
Umicom Bits2Banking
File: content/start/computer-to-c/05a-full-adder.md

PURPOSE:
Trace three input bits through two half adders and combine their carries.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where does the third input come from?

In the [last addition](05-add-binary.md), the twos column received a carry from the ones. The original operands supplied two bits and the carry supplied a third. The circuit that handles all three is a **full adder**.

## 1. Predict the two outputs

Work in units of the current column. Add all three input bits. The total can be 0, 1, 2 or 3. Write that total in binary using two places. The right-hand bit stays in the current column. The left-hand bit is the carry out.

![With all three inputs high, both the carry out and the sum bit are one.](../../assets/illustrations/digital-logic/logic-full-1.png)

*The incoming carry contributes one unit in this column. The total is three.*

## 2. Complete the truth table

Use each pair A and B twice. First give it a carry in of 0, then a carry in of 1. Predict the last two columns before reading the answers.

| A | B | Carry in | Carry out | Sum bit |
| --- | --- | --- | --- | --- |
| 0 | 0 | 0 | 0 | 0 |
| 0 | 0 | 1 | 0 | 1 |
| 0 | 1 | 0 | 0 | 1 |
| 0 | 1 | 1 | 1 | 0 |
| 1 | 0 | 0 | 0 | 1 |
| 1 | 0 | 1 | 1 | 0 |
| 1 | 1 | 0 | 1 | 0 |
| 1 | 1 | 1 | 1 | 1 |

## 3. Connect the gates

1. A [half adder](logic-gates-and-a-backup.md#half-adder) combines A and B. Keep its carry aside.
2. A second half adder combines the first sum bit with the incoming carry. Its sum bit is the final digit for this column.
3. Connect both carry outputs to OR. The result is the carry out.

![The first stage generates a carry. The second includes the incoming bit. The final result is 11.](../../assets/illustrations/digital-logic/logic-full-2.png)

*The second sum is 1. Combine the two carries with OR to get a carry out of 1.*

## Check your understanding

Try A = 0, B = 1 and carry in = 1. The first half adder gives sum 1 and carry 0. The second gives sum 0 and carry 1. OR combines 0 and 1 into a carry out of 1. Find the row `0 1 1` in the table to check both outputs.

[Episode 24](../../videos/scripts/meet-umicom/24-a-third-input.md) · [Previous · Binary addition](05-add-binary.md) · [Next · Bytes in memory](06-bits-in-memory.md) · [Follow a longer carry](05b-follow-the-carry.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Two folders of three files make six. Trace the carry into a full adder.


-->
<!-- This explanation now follows the same bit patterns as the circuit demonstrations. The previous edition remains in source for comparison.
# Where did the third one come from?

Take two separate folders with three files in each. You know the answer is six. That makes this a good way to check what happens inside a binary addition.

## Put both counts on paper

Write `011` twice, one line below the other. Give the columns headings so that each 1 has a value. The two 1s in each line mean one two and one unit.

```text
Place       4   2   1
Folder A    0   1   1
Folder B    0   1   1
```

1. In the ones column you have two units. Exchange them for one two. Write 0 under the ones.
2. Write a small 1 **above the twos**. That's the carry. The two folder counts haven't changed.
3. Look down the twos column. You now have three twos. Keep one two and exchange the other two twos for one four.
4. Read across from the left. One four, one two and no units give `110`, or six.

![The ones column of 011 plus 011 sends a third input to the twos column.](../../assets/illustrations/office-video/three-inputs.png)

## A circuit for one column

A [half adder](logic-gates-and-a-backup.md) accepts two bits. The next column needs space for the carry as well. A **full adder** accepts all three. Its **sum bit** stays in this column. Its **carry out** goes to the next column on the left.

Try running your finger down the table. Count the 1s on the left, then check the last two columns. Two or three 1s always give a carry.

| A | B | Carry in | Carry out | Sum bit |
| --- | --- | --- | --- | --- |
| 0 | 0 | 0 | 0 | 0 |
| 0 | 0 | 1 | 0 | 1 |
| 0 | 1 | 0 | 0 | 1 |
| 0 | 1 | 1 | 1 | 0 |
| 1 | 0 | 0 | 0 | 1 |
| 1 | 0 | 1 | 1 | 0 |
| 1 | 1 | 0 | 1 | 0 |
| 1 | 1 | 1 | 1 | 1 |

![All eight input combinations grouped by the number of ones. Three ones produce carry 1 and sum 1.](../../assets/illustrations/office-video/full-adder-cases.png)

## How the gates do it

Take the last row. A first half adder adds 1 and 1, producing a sum of 0 and a carry of 1. A second half adder adds that sum of 0 to the incoming 1. It produces a sum of 1 and a carry of 0. Feed the two carry outputs into OR. Either half can request a carry, so the final carry is 1. The second sum is the digit you keep.

Now change only the incoming bit to 0. The first half adder still carries. The second one adds 0 and 0, so the digit you keep changes to 0. That's the row just above the last one.

[Previous](from-counts-to-memory.md) · [Step 1 of 9](from-counts-to-memory.md) · [Next · How can one carry start another?](05b-follow-the-carry.md)

[Read the office script for episode 24](../../videos/scripts/meet-umicom/24-a-third-input.md)

-->
