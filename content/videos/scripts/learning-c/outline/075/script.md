<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/075/script.md

PURPOSE:
Record a practical demonstration of Pointers and functions in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 075 · Pointers and functions

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Pointers and functions](../../../../../lessons/learning-c/10-pointers-and-borrowing.md)

**Before recording** · Use `borrow_range.c`. Point to the array declared in main, then show how the two arguments control the range read by sum.

## 0:00–0:22 · The question

*Sammy and Adam compare the lesson with the screen in the office. Use the left pane of @image1.*

**Adam.** How does sum know where my array ends?

**Sammy.** Look at the call. The first argument gives the function a pointer to the first element. The next argument tells it how many elements it may read. Let’s use the same array twice.

## 0:22–0:58 · First two

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Pointers and functions — worked example and result](screen.svg)

```c
int a[] = {2, 1, 3};
printf("%d\n", sum(a, 2));
printf("%d\n", sum(a, 3));
```

**Sammy.** Trace the loop with a count of two. Stop before the three. The next call starts again at the same address but includes one more value. The function borrows the storage and reads it through a pointer to const.

## 0:58–1:40 · All three

*Switch @image1 to the illustration. Reveal each value as Adam follows the steps. Leave the last one covered for five seconds.*

![First two — 2 + 1. All three — 2 + 1 + 3. Owner — main](trace.svg)

**Sammy.** If I pass the address of the second element instead, how many elements remain available?

**Adam.** Two. I could ask for the sum of one and three, which would give four.

*Adam turns back to the example.*

**Adam.** Would passing four give us a fourth reading?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Owner

**Sammy.** There are only three elements. The count is a promise by the caller. Compute it from the array where the array is defined, then pass that count to the function.

*Hold on the result while Adam checks it against the example.*

```text
3
6
```

**Pause and practise** · Identify the caller that owns a borrowed array.

[Previous · 074](../074/script.md) · [C video guide](../index.md) · [Next · 076](../076/script.md)
