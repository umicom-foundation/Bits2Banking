<!--
Umicom Bits2Banking
File: content/library/languages/c.md

PURPOSE:
Introduction to C.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to C

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

C describes the steps a processor should carry out. A compiler turns a saved C file into a program you can run.

[Open the C worked course](../language-courses/study-c.html) · [All courses A–Z](../course-index/index.md)

## Follow the example

1. In a new practice folder save this complete program as seats.c.

```text
#include <stdio.h>

int main(void) {
    int rows = 3;
    int seats_per_row = 4;
    printf("%d seats\n", rows * seats_per_row);
    return 0;
}
```

2. In PowerShell with GCC installed, enter gcc -std=c23 seats.c -o seats.exe and then .\seats.exe.

The screen reads 12 seats. Change rows to 5, save, compile again and run. The new result is 20 seats.

[Continue with the worked lesson](../../lessons/learning-c/01-read-your-first-program.md)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>int</code>](../language-courses/study-c.html#syntax-line-1) | Declare integer inputs and result. |
| [<code>return</code>](../language-courses/study-c.html#syntax-line-2) | Send the remaining count to the caller. |
| [<code>-</code>](../language-courses/study-c.html#syntax-line-2) | Subtract bookings from capacity. |

[Read the pseudocode and compare ten other languages](../language-courses/study-c.html#syntax).
