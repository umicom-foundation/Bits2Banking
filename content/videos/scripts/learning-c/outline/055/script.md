<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/055/script.md

PURPOSE:
Record a practical demonstration of Allocating space for text in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 055 · Allocating space for text

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated time** 2:42

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Allocating space for text](../../../../../lessons/learning-c/workshops/allocate-a-string.md)

## 0:00–0:22 · The question

*Sammy and Sara compare the lesson with the screen in the office. Use the left pane of @image1.*

**Sara.** Why are we asking for six bytes to copy five letters?

**Sammy.** Point to each letter in Total and count them. Now put a marker immediately after the l. We need one more byte there so the next string function knows when to stop.

## 0:22–0:58 · Length

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Allocating space for text — worked example and result](screen.svg)

```c
size_t bytes = strlen(title) + 1;
char *copy = malloc(bytes);
if (copy == NULL) return EXIT_FAILURE;
memcpy(copy, title, bytes);
copy[0] = 't';
puts(copy);
free(copy);
```

**Sammy.** Use the same byte count for allocation and copying. Check the allocation before writing anything. Change the first letter of the copy, print it, then release the allocation after the last use.

## 0:58–1:58 · Allocate

*Switch @image1 to the illustration. Reveal each value as Sara follows the steps. Leave the last one covered for five seconds.*

![Length — 5. Allocate — 5 + 1. Release — free(copy)](trace.svg)

*Cut to [the close-up](detail.svg) for @image1. Count the five letters before revealing the sixth byte.*

![Count the five letters before revealing the sixth byte.](detail.svg)

**Sammy.** How do we know we changed the new storage and left the original alone?

**Sara.** Print both strings while the copy still exists. Only the new one begins with a lowercase t.

*Sara turns back to the example.*

**Sara.** What would happen if we copied only five bytes?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:58–2:42 · Release

**Sammy.** The final byte would be uninitialised. We could no longer rely on a valid string. Keep the plus one and try the shorter label Mean. That copy needs five bytes.

*Hold on the result while Sara checks it against the example.*

```text
Original: Total
Copy prints: total
Allocation: 6 bytes
```

**Pause and practise** · Include the terminating byte when allocating a copy.

[Previous · 054](../054/script.md) · [C video guide](../index.md) · [Next · 056](../056/script.md)
