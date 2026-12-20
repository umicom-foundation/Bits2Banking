<!--
Umicom Bits2Banking
File: content/start/computer-to-c/05d-hold-a-count.md

PURPOSE:
Read the clock and write enable on a small register.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does a counter keep its answer?

The adder has calculated 258. As soon as the next folder arrives, the inputs to the adder can change. How can the program still have the first answer available to read?

## Separate the proposed count from the stored count

A **register** is a small group of storage bits. Draw a box for a 16-bit register and write 255 inside it. Put 258 just outside the box. That's the value available at its input. So far, the register still holds 255.

A **clock** is a signal that changes repeatedly between low and high. The change from low to high is a **rising edge**. Our example register checks a control bit called **write enable** at each rising edge.

- When enable is 0, leave the number in the box alone.
- When enable is 1, replace the number inside with the value available at the input.

![The register holds 255 across a rising edge with input 258 and write enable off.](../../assets/illustrations/office-video/hold-edge.png)

## Trace four rising edges

Cover the last column with a piece of paper. At each row, read the enable bit before deciding whether to change your number.

| Rising edge | Input | Write enable | Value just after the update |
| --- | --- | --- | --- |
| A | 258 | 0 | 255 |
| B | 258 | 1 | 258 |
| C | 259 | 0 | 258 |
| D | 259 | 1 | 259 |

![At four successive edges the stored values are 255, 258, 258 and 259.](../../assets/illustrations/office-video/capture-count.png)

At B, the input is the same as it was at A. The change in **enable** makes the difference. At C a new number is waiting, but the last accepted value stays available. At D the register accepts 259.

## What gets into the report?

Suppose the program reads the register after B and before C. It gets 258. A later change to the register won't alter the bytes already copied into the report. We'll use that earlier count of 258 in the next step.

Try changing the enable at B to 0. After C the stored number will still be 255, because the first three rising edges all kept the old value. The clock alone doesn't decide what gets written.

Before moving on, read [how numbers and text share the same bytes](06-bits-in-memory.md) if the hexadecimal form `0x0102` is unfamiliar.

[Previous](05c-beyond-one-byte.md) · [Step 4 of 9](from-counts-to-memory.md) · [Next · Where does the count start?](06a-record-offsets.md)

[Read the office script for episode 27](../../videos/scripts/meet-umicom/27-hold-the-count.md)
