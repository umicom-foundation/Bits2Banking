<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/063/script.md

PURPOSE:
Record a practical demonstration of Standard library headers in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 063 · Standard library headers

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Standard library headers](../../../../../lessons/learning-c/choose-a-standard-library-header.md)

## 0:00–0:22 · The question

*Sammy and Islam compare the lesson with the screen in the office. Use the left pane of @image1.*

**Islam.** How do I know which header to include when I see an unfamiliar function?

**Sammy.** Start with the operation. We have the word ready and the digits twenty-five as text. The program measures the word, converts the digits, calculates a square root and prints a report.

## 0:22–0:58 · Text

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Standard library headers — worked example and result](screen.svg)

```c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
```

**Sammy.** Find strlen in the string header reference. Look up strtol in the general utilities header and check where the conversion stopped. The maths header declares sqrt. The input and output header declares printf.

## 0:58–1:40 · Conversion

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Text — string.h. Conversion — stdlib.h. Square root — math.h](trace.svg)

**Sammy.** Which header would we still need if all we did was print a fixed message?

**Islam.** The standard input and output header. We wouldn’t need the maths declarations for that call.

*Islam turns back to the example.*

**Islam.** If the compiler recognises sqrt, why might the linker still complain?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Square root

**Sammy.** A declaration describes the call. The linker also needs the implementation. On systems with a separate maths library, put the lesson’s minus l m option after the source file.

*Hold on the result while Islam checks it against the example.*

```text
strlen    → 5
strtol    → 25
sqrt      → 5.0
printf    → report
```

**Pause and practise** · Choose between stdio.h, stdlib.h, string.h and math.h.

[Previous · 062](../062/script.md) · [C video guide](../index.md) · [Next · 064](../064/script.md)
