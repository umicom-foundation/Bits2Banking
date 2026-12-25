<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/056/script.md

PURPOSE:
Record a practical demonstration of Arrays of strings in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 056 · Arrays of strings

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Arrays of strings](../../../../../lessons/learning-c/workshops/search-labels.md)

**Before recording** · In `find_label.c` locate the definition of labels. For this first demonstration, print each complete row before introducing the search in topic 058.

## 0:00–0:22 · The question

*At the office monitor, Islam points to the example. Use the left pane of @image1.*

**Islam.** How does this array hold labels of different lengths?

**Sammy.** Draw three spaces for addresses. Each address points to the first character of a separate string. Read the first label to its terminating zero, then return to the table for the next address.

## 0:22–0:58 · Entry 0

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Arrays of strings — worked example and result](screen.svg)

```c
const char *labels[] = {
    "Run: hold", "Run: pass", "File: hold"
};
size_t n = sizeof labels / sizeof labels[0];
for (size_t i = 0; i < n; ++i)
    puts(labels[i]);
```

**Sammy.** Divide the size of the entire pointer array by the size of one entry. That gives three. Each time round the loop, puts receives just one of those pointers and prints the corresponding string.

## 0:58–1:40 · Entry 1

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Entry 0 — Run: hold. Entry 1 — Run: pass. Entry 2 — File: hold](trace.svg)

**Sammy.** If the first string were longer, would the loop make another pass?

**Islam.** No. We’d still have three addresses in the array.

*Islam turns back to the example.*

**Islam.** Does that division tell us the number of letters in the last label?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Entry 2

**Sammy.** It counts entries. Use strlen on labels at index two to count bytes in that text. Count the colon and space too. You should get ten.

*Hold on the result while Islam checks it against the example.*

```text
Run: hold
Run: pass
File: hold
```

**Pause and practise** · Walk a table of pointers to separate strings.

[Previous · 055](../055/script.md) · [C video guide](../index.md) · [Next · 057](../057/script.md)
