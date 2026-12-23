<!--
Umicom Bits2Banking
File: content/start/visitor-revision-c/09-mean-header.md

PURPOSE:
Use a header to check a call before linking the program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What does main need to know about mean?

**Building a C program in several files** · Step 1 of 8 · [Video script 893](../../videos/scripts/meet-umicom/893-mean-header.md)

Look at the [array program](06-revise-save.md) and the [file reader](08-revise-repeat.md). Both calculate the mean of 72, 73 and 33. If we keep the arithmetic in one place, we can check it once and use it in both programs. How much does the compiler need to know about that calculation when it reads `main`?

## 1. Start in an empty folder

Keep the earlier programs and `scores.txt` where they are. [Set up GCC and your editor](../visitor-recovery-c/00-practice.md) if you haven’t done that yet. Open PowerShell or Bash. Use a fresh name if `mean-project` already exists. Stop if a command fails.

**PowerShell on Windows**

```powershell
Set-Location $HOME
New-Item -ItemType Directory -Name mean-project
Set-Location .\mean-project
gcc --version
```

**Bash on Linux**

```bash
cd "$HOME"
mkdir mean-project
cd mean-project
gcc --version
```

Open the new folder in your editor. With Visual Studio Code you can use **File → Open Folder**. Choose **New File** and save the first file as `mean.h`. If your editor offers a file type, choose **All files**. Check that the name doesn’t end in `.txt`.

## 2. Tell the compiler how to call the function

A **header** is a file of declarations that several source files can include. A **prototype** declares a function’s name, return type and parameter types. Read the line beginning with `double` from left to right.

[Open mean.h](../../labs/native/mean-project/mean.h)

```c
#ifndef BITS2BANKING_MEAN_H
#define BITS2BANKING_MEAN_H

#include <stddef.h>

/* Supply count readable scores, with count greater than zero. */
double mean(const int values[], size_t count);

#endif
```

- `double` is the type of the result. The mean may have a fractional part.
- `const int values[]` lets the function read the integers. It can’t change them through `values`.
- `size_t count` tells it how many integers to read. The standard header `<stddef.h>` supplies `size_t`.

The semicolon ends the declaration. There’s no calculation here. The three lines beginning with `#ifndef`, `#define` and `#endif` form an **include guard**. On the first visit the preprocessor defines the name. On another visit in the same compilation, it skips the enclosed lines.

![The prototype in mean.h declares two parameters and a double result.](../../assets/illustrations/c-separate-build/mean-header-step.svg)

## 3. Write the caller

Create `main.c` in the same folder. The quotation marks around `"mean.h"` tell GCC to look beside this source file first. The angle brackets around `<stdio.h>` request a standard header.

[Open main.c](../../labs/native/mean-project/main.c)

```c
#include "mean.h"
#include <stdio.h>

int main(void)
{
    const int scores[] = {72, 73, 33};
    size_t count = sizeof scores / sizeof scores[0];
    printf("Mean = %.2f\n", mean(scores, count));
    return 0;
}
```

Find `mean(scores, count)`. The array still exists in `main`, so `sizeof scores` measures the whole array here. Divide by the size of one element and you get three. Inside `mean`, the array parameter is a pointer. That’s why we pass the count separately.

## 4. Check the call

Save both files. In the terminal, run this command in either shell.

```text
gcc -std=c17 -Wall -Wextra -fsyntax-only main.c
```

![PowerShell checks main.c and returns to the prompt without producing a program.](../../assets/illustrations/c-separate-build/mean-header-result.svg)

`-std=c17` selects the C17 language rules. `-Wall` and `-Wextra` ask for warnings about common mistakes. `-fsyntax-only` checks the source without creating an object file. If the prompt returns without a message, the compiler has accepted the source. There’s no executable to open yet. If it says `mean.h` is missing, check both filenames and the folder in the editor.

**Try it.** Temporarily change `mean(scores, count)` to `mean(scores)`. Save and repeat the check. Look for a message about too few arguments. Restore the second argument, save and repeat. Which file allowed GCC to catch the missing argument before it saw the calculation?

The prototype in `mean.h` specifies two parameters. The next step is to supply the function body.

[Previous](check-changes.md) · [Calculations, loops, arrays and files in C](index.md) · [Next](10-mean-objects.md)
