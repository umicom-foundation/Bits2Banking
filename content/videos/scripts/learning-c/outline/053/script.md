<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/053/script.md

PURPOSE:
Record a practical demonstration of Character arrays in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 053 · Character arrays

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Character arrays](../../../../../lessons/learning-c/workshops/text-and-pointers.md)

## 0:00–0:22 · The question

*Sammy brings up the example on the office projector. Islam reads it aloud. Use the left pane of @image1.*

**Islam.** Can I change the first letter without typing the whole label again?

**Sammy.** When you initialise a character array from Mean, C copies the letters and the final zero into that array. We can change individual elements of this writable copy.

## 0:22–0:58 · Copy

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Character arrays — worked example and result](screen.svg)

```c
char title[] = "Mean";
char *start = title;
start[0] = 'm';
puts(title);
```

**Sammy.** Point the arrow called start at the first character. A subscript of zero takes us right there. We use single quotes because we’re replacing one character. Now read the same storage through title.

## 0:58–1:40 · Write index 0

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Copy — M e a n \0. Write index 0 — M → m. Result — m e a n \0](trace.svg)

**Sammy.** Where did the zero at the end come from?

**Islam.** Initialising the array from the quoted word included that last byte for us.

*Islam turns back to the example.*

**Islam.** How many bytes would sizeof title report?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Result

**Sammy.** Four letters plus the terminator make five. Replace the capital M again, print the label and check that the array size stays five.

*Hold on the result while Islam checks it against the example.*

```text
mean
```

**Pause and practise** · Edit one letter in a writable copy.

[Previous · 052](../052/script.md) · [C video guide](../index.md) · [Next · 054](../054/script.md)
