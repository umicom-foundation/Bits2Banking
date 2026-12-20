<!--
Umicom Bits2Banking
File: content/start/computer-to-c/from-counts-to-memory.md

PURPOSE:
Offer a short course route and prerequisite map for learners following the copy count.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# From a file count to a value in memory

You have 255 files waiting to be copied. You add three more. One window says **258**. A second window says **2**. What would you check before starting the copy again?

In this short course you'll work out the total, read the bytes in a sample report and find the instruction that read only part of the count. Keep a piece of paper handy. You can follow all nine steps from the illustrations. Step 7 also gives you commands to try on your own computer.

## Before you begin

Can you read the four places in `0110` as eights, fours, twos and ones? Only the four and the two are present, so the value is six. If that step felt unfamiliar, try [number systems](04-number-systems.md) and [one-column addition with gates](logic-gates-and-a-backup.md). Start at [the parts of a computer](01-parts-of-a-computer.md) if you're new to the subject.

## Follow the count

```text
Can you see where 1 + 1 sends its carry?
    no  → Work through the two file flags in the logic lesson.
    yes ↓
Steps 1–3    Work out the total and the number of bits it needs.
        ↓
Step 4       Hold that answer while the inputs change.
        ↓
Steps 5–6    Find the count in a four-byte report and read it.
        ↓
Step 7       Check the bytes on paper or in a terminal.
        ↓
Steps 8–9    Follow the processor as it reads the report.
```

| Step | Question | What to keep on your page |
| --- | --- | --- |
| 1 | [Where did the third one come from?](05a-full-adder.md) | The two outputs of a full adder |
| 2 | [How can one carry start another?](05b-follow-the-carry.md) | Four columns for 6 + 3 |
| 3 | [Why did the counter show two?](05c-beyond-one-byte.md) | The two bytes of 258 |
| 4 | [How does a counter keep its answer?](05d-hold-a-count.md) | A register's value at each clock edge |
| 5 | [Where does the count start?](06a-record-offsets.md) | The starting point and length of the count |
| 6 | [Why do the same bytes give two answers?](06b-byte-order.md) | The weight of each byte |
| 7 | [How do I check the bytes myself?](06c-inspect-four-bytes.md) | A comparison after one byte changes |
| 8 | [Which address is the processor using?](08a-address-and-offset.md) | An instruction address and a data address |
| 9 | [Why did the processor read only two?](08b-load-the-count.md) | The results of two different loads |

Finish by [checking a second report](check-a-copy-record.md). The worked answers are on the same page. For a demonstration with Sammy and the team, see [the office scripts](../../videos/scripts/meet-umicom/index.md).

[Start with the first step](05a-full-adder.md) · [From computers to C](index.md)
