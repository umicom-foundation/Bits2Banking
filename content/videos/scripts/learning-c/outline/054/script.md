<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/054/script.md

PURPOSE:
Record a practical demonstration of Character pointers in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 054 · Character pointers

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Character pointers](../../../../../lessons/learning-c/workshops/text-and-pointers.md)

## 0:00–0:22 · The question

*At the workstation, Adam pauses before the next step. Use the left pane of @image1.*

**Adam.** You said we shouldn’t change a string literal. How did you change Mean to Total?

**Sammy.** Watch the arrow instead of the letters. The pointer called label starts out pointing at the first character of Mean. We print the text once, then move the arrow to a different string.

## 0:22–0:58 · First target

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Character pointers — worked example and result](screen.svg)

```c
const char *label = "Mean";
puts(label);
label = "Total";
puts(label);
```

**Sammy.** The const applies to the characters we access through this pointer. The pointer itself can hold a new address. Neither literal has been edited. Compare that with the writable character array from the previous lesson.

## 0:58–1:40 · Reassign

*Switch @image1 to the illustration. Reveal each value as Adam follows the steps. Leave the last one covered for five seconds.*

![First target — Mean. Reassign — label. New target — Total](trace.svg)

**Sammy.** Can you draw both strings without rubbing anything out when label changes?

**Adam.** Yes. I leave both words in place and move only the arrow from one to the other.

*Adam turns back to the example.*

**Adam.** What should I use if I really need to change the capital T?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · New target

**Sammy.** Initialise a character array from Total. Assign a lowercase t at index zero in the array and print it. Leave the original literal alone.

*Hold on the result while Adam checks it against the example.*

```text
Mean
Total
```

**Pause and practise** · Change the selected string without changing a literal.

[Previous · 053](../053/script.md) · [C video guide](../index.md) · [Next · 055](../055/script.md)
