<!--
Umicom Bits2Banking
File: content/start/computer-to-c/05b-follow-the-carry.md

PURPOSE:
Trace the four columns of six plus three and find a dropped carry.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can one carry start another?

There are six drawings and three reports waiting to be copied. Someone wrote down `0101` for the total. That means five. Even the drawings alone would exceed five, so the answer needs another look.

## Line up the places

Draw four columns labelled 8, 4, 2 and 1. Write `0110` for six and `0011` for three. Keep the leading zeros so the two numbers line up.

![Working from the right of 0110 plus 0011, the carry from the twos goes under the fours.](../../assets/illustrations/office-video/count-columns.png)

## Move each carry once

1. Start with the ones. One report contributes a unit. The drawings contribute none. Write 1.
2. The twos give you two groups of two. Write 0 here and put a small 1 over the fours.
3. The drawings already have a four. The carry gives you another four. Exchange the pair for an eight. Write 0 in the fours and carry 1 again.
4. The eights have two zeros and that last carry. Write 1. No further carry leaves this column.

```text
Place         8   4   2   1
Carry in      1   1   0   0
Drawings      0   1   1   0
Reports       0   0   1   1
             ───────────────
Answer        1   0   0   1
```

Read the answer from the left. One eight and one unit make nine. The wrong answer kept the four already in the drawings and lost the four arriving from the twos.

![Place values 1, 2, 4 and 8 produce sum bits 1, 0, 0 and 1. The middle two columns both carry.](../../assets/illustrations/office-video/carry-path.png)

## Where the carries go in a circuit

Imagine a full adder for each column. A wire connects the carry out of the twos to the carry in of the fours. Another wire connects the fours to the eights. This arrangement is called a **ripple-carry adder**. Each column has its own gates. A change can take time to travel along the carry wires before the whole answer settles.

## Try a longer chain

Work through `0111 + 0001`. The ones send a carry to the twos. Both the twos and fours pass it on. The eights finally keep it, so the answer is `1000`. If you got `0000`, draw one more column on the left of the three places that changed to zero.

[Previous](05a-full-adder.md) · [Step 2 of 9](from-counts-to-memory.md) · [Next · Why did the counter show two?](05c-beyond-one-byte.md)

[Read the office script for episode 25](../../videos/scripts/meet-umicom/25-two-carries.md)
