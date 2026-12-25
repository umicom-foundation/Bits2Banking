<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/009/script.md

PURPOSE:
Record a practical demonstration of Variables and declarations in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 009 · Variables and declarations

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Variables and declarations](../../../../../lessons/learning-c/03-values-and-calculations.md)

## 0:00–0:22 · The question

*Sammy brings up the example on the office projector. Sara reads it aloud. Use the left pane of @image1.*

**Sara.** Where does the program remember the previous number?

**Sammy.** Look at this declaration. We reserve space for an integer and give it a name, retries. The equals sign gives it a starting value of three. Cover the next line for a moment.

## 0:22–0:58 · Declare

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Variables and declarations — worked example and result](screen.svg)

```c
int retries = 3;
retries = retries + 1;
const int max_retries = 5;
```

**Sammy.** Read the right side using the old value. Add one, then store four under the same name. On the third line we introduce a second object. The word const tells us this limit stays fixed through that name.

## 0:58–1:40 · Initialise

*Switch @image1 to the illustration. Reveal each value as Sara follows the steps. Leave the last one covered for five seconds.*

![Declare — retries. Initialise — 3. Update — 4](trace.svg)

**Sammy.** Which line introduced a name and which line reused it?

**Sara.** The first line introduced retries. The next one reads the previous value and writes back to the same place.

*Sara turns back to the example.*

**Sara.** If the update runs once more, does the limit change as well?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Update

**Sammy.** No. Write the two names on separate lines. After the second update you have five beside retries and five beside max_retries. Only the first line of your notes changed.

*Hold on the result while Sara checks it against the example.*

```text
retries       3 → 4
max_retries   5
```

**Pause and practise** · Declare a value before using it in a calculation.

[Previous · 008](../008/script.md) · [C video guide](../index.md) · [Next · 010](../010/script.md)
