<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/099/script.md

PURPOSE:
Record a practical demonstration of Arrays of structures in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 099 · Arrays of structures

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Arrays of structures](../../../../../lessons/learning-c/workshops/record-pointers.md)

## 0:00–0:22 · The question

*Sammy and Islam compare the lesson with the screen in the office. Use the left pane of @image1.*

**Islam.** Can we print both reports without copying the print code?

**Sammy.** Yes. Each row is a complete structure. Trace the braces. The outer pair encloses the array, and each inner pair gives the values for one report. Start with the Read row.

## 0:22–0:58 · Count

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Arrays of structures — worked example and result](screen.svg)

```c
struct Report reports[] = {
    {"Read", 4, 4}, {"Write", 4, 3}
};
size_t n = sizeof reports / sizeof reports[0];
for (size_t i = 0; i < n; ++i)
    show(&reports[i]);
```

**Sammy.** The division calculates the number of complete records. The loop passes one address at a time to show. Follow the first call to four minus four, then the second to four minus three.

## 0:58–1:40 · Index 0

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Count — 2 records. Index 0 — Read. Index 1 — Write](trace.svg)

**Sammy.** When we pass an address to show, how many reports does it need to look at?

**Islam.** Just one. The loop takes care of selecting a different address each time.

*Islam turns back to the example.*

**Islam.** If I reverse the two initialisers, will the totals change?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Index 1

**Sammy.** Each row carries its own label and counts. The lines change order but the values stay with their labels. Restore the order for the pointer lesson.

*Hold on the result while Islam checks it against the example.*

```text
Read: 0 pending
Write: 1 pending
```

**Pause and practise** · Visit all the records using their actual count.

[Previous · 098](../098/script.md) · [C video guide](../index.md) · [Next · 100](../100/script.md)
