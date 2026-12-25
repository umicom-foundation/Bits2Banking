<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/101/script.md

PURPOSE:
Record a practical demonstration of Bitfields in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 101 · Bitfields

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Bitfields](../../../../../lessons/learning-c/read-and-change-bitfields.md)

**Before recording** · Use `run_bitfields.c`. Sketch the three named fields separately. The four patterns shown belong to the outcome field alone.

## 0:00–0:22 · The question

*Sammy brings up the example on the office projector. Adam reads it aloud. Use the left pane of @image1.*

**Adam.** What does the two after the colon mean in this structure?

**Sammy.** That’s a field width in bits. Start with the one-bit started field. One bit can hold zero or one. Now list the patterns we can make with the two unsigned bits in outcome.

## 0:22–0:58 · Started

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Bitfields — worked example and result](screen.svg)

```c
struct RunFlags {
    unsigned started : 1;
    unsigned outcome : 2;
    unsigned recorded : 1;
};
struct RunFlags run = {0};
run.outcome = 2U;
```

**Sammy.** Zero zero through one one give us four values. Assign two and read it back. The drawing describes the widths. It doesn’t promise a particular order in memory or a four-bit object.

## 0:58–1:40 · Outcome

*Switch @image1 to the illustration. Reveal each value as Adam follows the steps. Leave the last one covered for five seconds.*

![Started — 1 bit. Outcome — 2 bits. Recorded — 1 bit](trace.svg)

**Sammy.** How many different outcomes could we add if three values were already used?

**Adam.** One more. Two bits give us four patterns altogether, including zero.

*Adam turns back to the example.*

**Adam.** Can we write this structure straight into a file and expect another compiler to read the bits the same way?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Recorded

**Sammy.** The layout can vary. For a defined file format, specify the bit positions yourself and use the masks and shifts from the earlier byte lesson.

*Hold on the result while Adam checks it against the example.*

```text
00  0
01  1
10  2
11  3
```

**Pause and practise** · Determine the range of values that fit in a field.

[Previous · 100](../100/script.md) · [C video guide](../index.md) · [Next · 102](../102/script.md)
