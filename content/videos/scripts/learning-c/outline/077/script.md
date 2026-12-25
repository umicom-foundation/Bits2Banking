<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/077/script.md

PURPOSE:
Record a practical demonstration of Pointers to strings in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 077 · Pointers to strings

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Pointers to strings](../../../../../lessons/learning-c/workshops/text-and-pointers.md)

## 0:00–0:22 · The question

*Sammy brings up the example on the office projector. Islam reads it aloud. Use the left pane of @image1.*

**Islam.** Can a function print just the last part of a string without making a copy?

**Sammy.** Write the four letters of Mean with their positions underneath. Index zero holds M. Index one holds e. We’ll start the second call there and leave the text itself alone.

## 0:22–0:58 · Index 0

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Pointers to strings — worked example and result](screen.svg)

```c
const char *label = "Mean";
display(label);
display(label + 1);
```

**Sammy.** The function receives a pointer to the first character it should read. It calls puts, which continues until it reaches the terminating zero. Both calls finish at exactly the same byte even though they start in different places.

## 0:58–1:40 · Index 1

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Index 0 — Mean. Index 1 — ean. Stop at — \0](trace.svg)

**Sammy.** Where is the zero that stops the second display call?

**Islam.** At the original end of Mean. We moved the start forward by one byte and left the end alone.

*Islam turns back to the example.*

**Islam.** What if we start at index four?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Stop at

**Sammy.** That’s the terminator itself. We have an empty string and puts adds a newline. Try index two first and look for the last two letters.

*Hold on the result while Islam checks it against the example.*

```text
Mean
ean
```

**Pause and practise** · Pass a suffix to a function that reads text.

[Previous · 076](../076/script.md) · [C video guide](../index.md) · [Next · 078](../078/script.md)
