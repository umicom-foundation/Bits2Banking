<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/082/script.md

PURPOSE:
Record a practical demonstration of malloc, calloc, realloc and free in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 082 · malloc, calloc, realloc and free

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [malloc, calloc, realloc and free](../../../../../lessons/learning-c/allocate-and-release-a-table.md) · [Grow a table with realloc](../../../../../lessons/learning-c/grow-a-table-with-realloc.md)

*Use the complete program in the linked lesson for the demonstration. The extract below isolates the lines being discussed.*

**Before recording** · Begin after the successful allocations in `allocate_table.c`. Use the resizing example in the second lesson as a separate exercise. The screen shows only a fixed four-item request.

## 0:00–0:22 · The question

*At the workstation, Adam pauses before the next step. Use the left pane of @image1.*

**Adam.** If we run out of room, can we just assign realloc straight back to times?

**Sammy.** Let’s trace what we could lose. The original malloc allocation holds three timings. The reviewed table uses calloc so its unsigned flags start at zero. We check both pointers before using them.

## 0:22–0:58 · Temporary

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![malloc, calloc, realloc and free — worked example and result](screen.svg)

```c
unsigned *next = realloc(times, 4 * sizeof *times);
if (next != NULL) {
    times = next;
    times[3] = 0U;
}
free(times);
free(reviewed);
```

**Sammy.** Request space for four timings using a temporary pointer. A failed nonzero request leaves the old allocation available. On success use only the returned pointer and initialise the extra entry. The separate flag table still has three elements.

## 0:58–1:40 · Success

*Switch @image1 to the illustration. Reveal each value as Adam follows the steps. Leave the last one covered for five seconds.*

![Temporary — next. Success — use next. Failure — keep times](trace.svg)

**Sammy.** What’s the first thing you can safely do with the fourth timing on a successful resize?

**Adam.** Write a value into it. I can’t assume the new space starts at zero.

*Adam turns back to the example.*

**Adam.** Can I update a fourth review flag now?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Failure

**Sammy.** Only after growing that table too. Here we finish the example by freeing both allocations. A successful resize can move storage, so rebuild any pointers into it.

*Hold on the result while Adam checks it against the example.*

```text
Before: 12 18 15
Success: 12 18 15 0
Failure: original retained
Release both allocations
```

**Pause and practise** · Allocate a table and then increase its size without losing the original pointer.

[Previous · 081](../081/script.md) · [C video guide](../index.md) · [Next · 083](../083/script.md)
