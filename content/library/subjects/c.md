<!--
Umicom Bits2Banking
File: content/library/subjects/c.md

PURPOSE:
C tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# C tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A C console program starts in main. The arithmetic expression produces a value, and printf displays it. Returning zero from main tells the operating system that the program ended successfully.

## Print the answer to a terminal

1. Save the program as count.c.
2. With GCC installed, run gcc count.c -o count.
3. On Windows run .\count.exe.
4. On Linux or macOS run ./count.

```text
#include <stdio.h>
int main(void) {
    printf("%d\n", 2 + 1);
    return 0;
}
```

The terminal prints 3. The return value 0 tells the operating system that this run succeeded. Change the first 2 to 4 and rebuild to see 5.

[Follow the second worked example](../../courses/projects/compare-small-programs.html#c) · [Variables and simple calculations](../../lessons/learning-c/03-values-and-calculations.md) · [Subject tutorials](index.md)
