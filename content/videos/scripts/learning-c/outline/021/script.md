<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/021/script.md

PURPOSE:
Record a practical demonstration of Headers, #include, #define and macros in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 021 · Headers, #include, #define and macros

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Headers, #include, #define and macros](../../../../../lessons/learning-c/workshops/trace-a-macro.md)

**Before recording** · The last two lines on the screen are expressions inside the print calls of `scale.c`. Run `gcc -std=c17 -E -P scale.c -o scale.i` and search that file for First and Second.

## 0:00–0:22 · The question

*Sammy brings up the example on the office projector. Islam reads it aloud. Use the left pane of @image1.*

**Islam.** I passed two plus three to a doubling macro. How did I get eight?

**Sammy.** Let’s expand it by hand. The include line brings in the declarations used for printing. The define lines tell the preprocessor which tokens to substitute before the compiler evaluates anything.

## 0:22–0:58 · Argument

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Headers, #include, #define and macros — worked example and result](screen.svg)

```c
#include <stdio.h>
#define UNGROUPED(x) x * 2
#define TWICE(x) ((x) * 2)
UNGROUPED(2 + 3)
TWICE(2 + 3)
```

**Sammy.** In the first expansion multiplication takes priority. In the second, the parentheses keep the argument together. Open the preprocessed output of the complete example and find the two print calls near the end.

## 0:58–1:40 · Ungrouped

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Argument — 2 + 3. Ungrouped — 2 + 6. Grouped — 5 × 2](trace.svg)

**Sammy.** Can you point to the first difference in the expanded expressions?

**Islam.** In the second one, the parentheses go around two plus three before multiplication gets a chance to split them.

*Islam turns back to the example.*

**Islam.** Are the brackets around x enough for every macro problem?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Grouped

**Sammy.** They fix grouping here. They can’t prevent a different macro from evaluating an argument twice. For a calculation that needs one evaluation, consider a function.

*Hold on the result while Islam checks it against the example.*

```text
2 + 3 * 2      → 8
((2 + 3) * 2)  → 10
```

**Pause and practise** · Find an expanded expression in a preprocessed file.

[Previous · 020](../020/script.md) · [C video guide](../index.md) · [Next · 022](../022/script.md)
