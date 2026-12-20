<!--
Umicom Bits2Banking
File: content/start/computer-to-c/05a-full-adder.md

PURPOSE:
Two folders of three files make six. Trace the carry into a full adder.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
