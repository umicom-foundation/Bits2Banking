<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/051/script.md

PURPOSE:
Record a practical demonstration of Arrays and pointers in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 051 · Arrays and pointers

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated time** 2:42

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Arrays and pointers](../../../../../lessons/learning-c/09-arrays-and-valid-positions.md)

## 0:00–0:22 · The question

*Sammy and Sara compare the lesson with the screen in the office. Use the left pane of @image1.*

**Sara.** If there are three readings, why can’t I ask for reading number three in brackets?

**Sammy.** Draw three boxes for the values two, one and three. Put the starting pointer under the first box. The subscript measures how many elements we move from that starting position.

## 0:22–0:58 · Index 0

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Arrays and pointers — worked example and result](screen.svg)

```c
int values[] = {2, 1, 3};
int *p = values;
printf("%d\n", values[2]);
printf("%d\n", *(p + 2));
```

**Sammy.** Move zero places to read two. Take one step to reach one. Another step takes you to the last value, three. Both expressions on the screen select that same element.

## 0:58–1:58 · Index 1

*Switch @image1 to the illustration. Reveal each value as Sara follows the steps. Leave the last one covered for five seconds.*

![Index 0 — 2. Index 1 — 1. Index 2 — 3](trace.svg)

*Cut to [the close-up](detail.svg) for @image1. Start at the pointer on the left. Move two boxes to the right and read the value.*

![Start at the pointer on the left. Move two boxes to the right and read the value.](detail.svg)

**Sammy.** How many elements did we move past to reach the third one?

**Sara.** Two. That’s why the offset is two even though we’re looking at the third value.

*Sara turns back to the example.*

**Sara.** What’s at p plus three?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:58–2:42 · Index 2

**Sammy.** That pointer marks the position just past the array. We can use it as a stopping point. We must never read a value through it. Change both offsets to one and compare.

*Hold on the result while Sara checks it against the example.*

```text
3
3
```

**Pause and practise** · Locate the first element and the last valid subscript.

[Previous · 050](../050/script.md) · [C video guide](../index.md) · [Next · 052](../052/script.md)
