<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/033/script.md

PURPOSE:
Record a practical demonstration of Address and indirection operators in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 033 · Address and indirection operators

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated time** 2:42

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Address and indirection operators](../../../../../lessons/learning-c/follow-an-address-and-check-flags.md)

**Before recording** · The assignment on screen shows the first change alone. In `import_flags.c` pause after setting the header bit. Continue through the later changes only after comparing the value with three.

## 0:00–0:22 · The question

*Sammy brings up the example on the office projector. Adam reads it aloud. Use the left pane of @image1.*

**Adam.** How can an assignment to selected change something called flags?

**Sammy.** Watch the star. On the declaration line it tells us selected is a pointer. The ampersand gives it the address of flags. Draw one number in memory and point the arrow at it.

## 0:22–0:58 · Object

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Address and indirection operators — worked example and result](screen.svg)

```c
unsigned flags = 2U;
unsigned *selected = &flags;
*selected = 3U;
printf("%u\n", flags);
```

**Sammy.** On the assignment line the star means follow the pointer. We reach the same unsigned integer and write three there. The final call reads that integer directly through its original name.

## 0:58–1:58 · Address

*Switch @image1 to the illustration. Reveal each value as Adam follows the steps. Leave the last one covered for five seconds.*

![Object — flags = 2. Address — &flags. Write through — *selected = 3](trace.svg)

*Cut to [the close-up](detail.svg) for @image1. Follow the pointer to flags. Show the original value before uncovering the new one.*

![Follow the pointer to flags. Show the original value before uncovering the new one.](detail.svg)

**Sammy.** How many unsigned integers did we make when we declared selected?

**Adam.** There’s still just the one called flags. Selected holds a way to reach it.

*Adam turns back to the example.*

**Adam.** Would copying flags into an ordinary unsigned have the same effect?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:58–2:42 · Write through

**Sammy.** That gives you a separate number. Change the copy to three and the original stays two. Compare both drawings before trying the flag operations in the lesson.

*Hold on the result while Adam checks it against the example.*

```text
3
```

**Pause and practise** · Follow an address into a function and see which value changes.

[Previous · 032](../032/script.md) · [C video guide](../index.md) · [Next · 034](../034/script.md)
