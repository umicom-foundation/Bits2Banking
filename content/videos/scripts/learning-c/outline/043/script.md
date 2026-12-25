<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/043/script.md

PURPOSE:
Record a practical demonstration of Nested loops in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 043 · Nested loops

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:42

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Nested loops](../../../../../lessons/learning-c/repeat-checks-and-choose-an-action.md)

## 0:00–0:22 · The question

*Sammy and Islam compare the lesson with the screen in the office. Use the left pane of @image1.*

**Islam.** Why does check go back to one when group changes to two?

**Sammy.** Draw two rows, one per group. Each row has three checks. The outer loop chooses the row. The whole inner loop, including its initial value, is inside that row’s work.

## 0:22–0:58 · Group 1

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Nested loops — worked example and result](screen.svg)

```c
for (int g = 1; g <= 2; ++g) {
    for (int c = 1; c <= 3; ++c) {
        printf("%d %d\n", g, c);
    }
}
```

**Sammy.** Read the first coordinate slowly. It stays at one through the first three visits. When the outer loop advances, the inner declaration runs again. Here we’ve arranged the six printed pairs in rows to show that pattern.

## 0:58–1:58 · Restart

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Group 1 — 1  2  3. Restart — c = 1. Group 2 — 1  2  3](trace.svg)

*Cut to [the close-up](detail.svg) for @image1. Follow the numbered pairs from left to right. Move back to the first column as the group changes.*

![Follow the numbered pairs from left to right. Move back to the first column as the group changes.](detail.svg)

**Sammy.** How many times do we initialise the inner counter for those six visits?

**Islam.** Twice. We start it at one for each of the two groups.

*Islam turns back to the example.*

**Islam.** What changes if a third group has to run?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:58–2:42 · Group 2

**Sammy.** Extend the outer limit to three. There will be three more visits, nine altogether. The inner loop still starts at one each time.

*Hold on the result while Islam checks it against the example.*

```text
1 1    1 2    1 3
2 1    2 2    2 3
Six pairs in sequence
```

**Pause and practise** · Write down both counters as you visit each check.

[Previous · 042](../042/script.md) · [C video guide](../index.md) · [Next · 044](../044/script.md)
