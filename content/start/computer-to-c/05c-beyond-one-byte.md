<!--
Umicom Bits2Banking
File: content/start/computer-to-c/05c-beyond-one-byte.md

PURPOSE:
Recover the high byte when a file count crosses 255.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did the counter show two?

A copy queue has 255 files. You add another three and a small display shows **2**. Before you try copying the files again, check how many digits the display kept.

## Fill a byte

An **unsigned** count starts at zero and has no negative values. One byte gives us eight places. Write their values above eight 1s.

```text
128   64   32   16    8    4    2    1
  1    1    1    1    1    1    1    1
```

The sum of those place values is 255. There are 256 possible patterns because zero is one of them.

## Add one file at a time

![A display showing only eight bits reads 255, 0, 1 and 2 as the total rises to 258.](../../assets/illustrations/office-video/byte-limit.png)

1. Add the first file. Every 1 passes a carry to the left. The answer is `1 00000000`. The 1 has reached the **256 place**, just outside the eight positions on this display.
2. Add the second file. The value is 257. The last eight bits now read `00000001`.
3. Add the third file. At 258 the last eight bits are `00000010`. That's the 2 you saw.

An eight-bit result that keeps just those last bits **wraps** from 255 to zero. A program could also report that the count no longer fits or choose more space. You need to know what the particular counter does.

## Keep the whole count

![The high byte 00000001 holds one group of 256. The low byte 00000010 holds two more.](../../assets/illustrations/office-video/wide-count.png)

The **low byte** supplies the units. The **high byte** counts whole groups of 256. Here the high byte is 1 and the low byte is 2. Multiply 1 by 256 and add 2. You recover all 258 files.

The smallest number of bits you need here is nine. We use two complete bytes for the report. In hexadecimal we write the number as `0x0102`, high byte on the left. We'll look at the order in which a file stores these bytes in step 6.

**Check another boundary.** At 511 the two bytes are `01` and `FF` when written high byte first. Add one. The low byte becomes zero and the high byte becomes 2. That gives `0x0200`, or 512. If you only had the low byte, the zero alone couldn't tell you whether the queue was empty.

[Previous](05b-follow-the-carry.md) · [Step 3 of 9](from-counts-to-memory.md) · [Next · How does a counter keep its answer?](05d-hold-a-count.md)

[Read the office script for episode 26](../../videos/scripts/meet-umicom/26-two-files-or-258.md)
