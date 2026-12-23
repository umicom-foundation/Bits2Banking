<!--
Umicom Bits2Banking
File: content/start/visitor-revision-c/10-mean-objects.md

PURPOSE:
Compile each source file into a separate object file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What does gcc -c produce?

**Building a C program in several files** · Step 2 of 8 · [Video script 894](../../videos/scripts/meet-umicom/894-mean-objects.md)

You’ve checked the call in `main.c`. We still need the loop that adds the scores and divides the sum by their count. Let’s see exactly which file contains that work.

## 1. Give the function a body

Open the `mean-project` folder from [the header lesson](09-mean-header.md). Create `mean.c` beside `main.c` and `mean.h`. Type the definition below and save it.

[Open mean.c](../../labs/native/mean-project/mean.c)

```c
#include "mean.h"

double mean(const int values[], size_t count)
{
    double sum = 0.0;
    for (size_t i = 0; i < count; ++i) {
        sum += values[i];
    }
    return sum / count;
}
```

Compare the line beginning with `double mean` in the two files. In the header it ends with a semicolon. Here it’s followed by braces containing the steps to perform. Including the same header in `mean.c` lets the compiler check the definition against the declaration.

![In mean.c the function body adds three scores and divides the total by count.](../../assets/illustrations/c-separate-build/mean-objects-step.svg)

In the [single-file program](06-revise-save.md), `static` kept the function name local to that compilation. Here another source file needs to call it. The declaration and definition both use external linkage, so the linker can match the call in one file with the definition in another.

## 2. Compile the caller

In PowerShell or Bash, stay in the folder containing all three files. Enter one line at a time. Stop if GCC reports an error.

```text
gcc -std=c17 -Wall -Wextra -c main.c -o caller.o
```

The lower-case `-c` tells GCC to stop before linking. The lower-case `-o` gives the output a name. An **object file** contains translated code and information the linker will need. At this point `caller.o` contains a call to `mean`.

## 3. Compile the calculation

```text
gcc -std=c17 -Wall -Wextra -c mean.c -o calculation.o
```

Check the filenames. Use `Get-ChildItem -Name *.o` in PowerShell or `ls *.o` in Bash.

![GCC produces caller.o from main.c and calculation.o from mean.c.](../../assets/illustrations/c-separate-build/mean-objects-result.svg)

There are two object files. The preprocessor read `mean.h` while processing each source file. There’s no separate `mean.h.o` to look for.

## 4. Trace the values before you run anything

| After adding | Value of `sum` |
| --- | ---: |
| 72 | 72.0 |
| 73 | 145.0 |
| 33 | 178.0 |

The division takes place after the loop. Since `sum` is a `double`, the result keeps its fractional part. `main` will display it to two decimal places. Write down what you expect.

**If GCC reports conflicting types**, compare the return type and the two parameter types in `mean.c` and `mean.h`. Keep the header included. It gives you the chance to find this disagreement before linking.

[Previous](09-mean-header.md) · [Calculations, loops, arrays and files in C](index.md) · [Next](11-mean-link.md)
