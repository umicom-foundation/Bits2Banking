<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/034/script.md

PURPOSE:
Record a practical demonstration of Bitwise operators in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 034 · Bitwise operators

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated time** 2:42

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Bitwise operators](../../../../../lessons/learning-c/read-and-update-release-flags.md)

## 0:00–0:22 · The question

*At the workstation, Sara pauses before the next step. Use the left pane of @image1.*

**Sara.** How do you clear the review flag without losing the count?

**Sammy.** Write the report byte in binary. The three low bits hold the completed count. The next bit is review. Number the bits from zero at the right so you can find bit three.

## 0:22–0:58 · Start

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Bitwise operators — worked example and result](screen.svg)

```c
unsigned status = 0x2Bu;
unsigned review = 1u << 3;
status &= ~review;
printf("%02X\n", status);
```

**Sammy.** Shifting one left three places selects the flag. Complementing the mask puts a zero there and ones everywhere else. We’ve drawn only the low eight bits. AND clears that position and preserves every other one.

## 0:58–1:58 · Clear bit 3

*Switch @image1 to the illustration. Reveal each value as Sara follows the steps. Leave the last one covered for five seconds.*

![Start — 0x2B. Clear bit 3 — low mask F7. Finish — 0x23](trace.svg)

*Cut to [the close-up](detail.svg) for @image1. Count from bit zero at the right. Compare the two highlighted positions vertically.*

![Count from bit zero at the right. Compare the two highlighted positions vertically.](detail.svg)

**Sammy.** What happens to the two bits that describe the source?

**Sara.** Those positions meet ones in the mask, so their pattern stays exactly as it was.

*Sara turns back to the example.*

**Sara.** How do I know the count survived?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:58–2:42 · Finish

**Sammy.** Read the last three bits before and after. Both say zero one one, which is three. Clear the same bit again and the value stays unchanged.

*Hold on the result while Sara checks it against the example.*

```text
0010 1011
1111 0111   low mask
0010 0011   result
23
```

**Pause and practise** · Select one field from a byte and leave the other fields in place.

[Previous · 033](../033/script.md) · [C video guide](../index.md) · [Next · 035](../035/script.md)
