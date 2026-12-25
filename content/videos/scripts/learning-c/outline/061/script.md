<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/061/script.md

PURPOSE:
Record a practical demonstration of Bubble sort, binary search and qsort in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 061 · Bubble sort, binary search and qsort

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Bubble sort, binary search and qsort](../../../../../lessons/learning-c/sort-and-find-test-durations.md)

**Before recording** · Use the two independent arrays in `sort_durations.c`. Record the first pass by hand and use the complete program for the final sorted list and search.

## 0:00–0:22 · The question

*Sammy brings up the example on the office projector. Adam reads it aloud. Use the left pane of @image1.*

**Adam.** Why bother sorting four test times before searching them?

**Sammy.** For one search we could read each in turn. We’re going to reuse the ordered list. Bubble sort compares neighbours. Move thirty past eleven, twenty-two and sixteen. Now the largest value is at the end.

## 0:22–0:58 · Compare

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Bubble sort, binary search and qsort — worked example and result](screen.svg)

```c
unsigned t[] = {30, 11, 22, 16};
bubble_sort(t, 4);
size_t i = find_duration(t, 4, 22);
```

**Sammy.** Finish the smaller passes. Run qsort on a fresh copy with the lesson’s comparison function. Compare every position. Binary search now examines the middle of the half-open range from zero to four. It finds twenty-two immediately.

## 0:58–1:40 · Sort

*Switch @image1 to the illustration. Reveal each value as Adam follows the steps. Leave the last one covered for five seconds.*

![Compare — 30 and 11. Sort — 11 16 22 30. Middle — 22 at 2](trace.svg)

**Sammy.** Where did thirty finish after just the first pass?

**Adam.** At the far right. But twenty-two and sixteen still need to change places.

*Adam turns back to the example.*

**Adam.** What happens if I search for seventeen?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Middle

**Sammy.** Twenty-two is too high. Sixteen is too low. No positions remain. This helper returns the count, four, to signal a miss. Never use that as an index.

*Hold on the result while Adam checks it against the example.*

```text
First pass: 11 22 16 30
Sorted:     11 16 22 30
22 found at index 2
```

**Pause and practise** · Compare two sorts, then trace a search that misses.

[Previous · 060](../060/script.md) · [C video guide](../index.md) · [Next · 062](../062/script.md)
