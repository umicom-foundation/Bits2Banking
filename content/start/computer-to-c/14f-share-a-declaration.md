<!--
Umicom Bits2Banking
File: content/start/computer-to-c/14f-share-a-declaration.md

PURPOSE:
Connect a declaration, a definition and a call in separate files.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Share a function between two C files

The report and a separate check will both need `fits_frame`. We’ll keep the rule in one place so we can change it once. Leave [decision.c](14e-return-a-decision.md) as it is. Save three new plain text files in `picture-frame`.

![A shared declaration in frame.h connects a call in report.c to its definition in frame.c.](../../assets/illustrations/office-video/frame-files.png)

## 1. Write the declaration in frame.h

A **declaration** tells the compiler the name of the function, what it accepts and what it returns. This one ends in a semicolon.

```c
#ifndef PICTURE_FRAME_H
#define PICTURE_FRAME_H

/* Both edges belong to the usable range. */
int fits_frame(int width);

#endif
```

The three lines starting with `#` form an **include guard**. If this header has already defined `PICTURE_FRAME_H` while preparing one C file, the preprocessor skips the enclosed declaration on a second visit. The next C file gets its own pass.

## 2. Write the definition in frame.c

A **definition** supplies the instructions. Including the header here also lets the compiler compare the definition with the declaration.

```c
#include "frame.h"

int fits_frame(int width)
{
    return width >= 1 && width <= 1280;
}
```

![The declaration has a semicolon. The definition has braces and a return statement.](../../assets/illustrations/office-video/frame-header.png)

## 3. Write the caller in report.c

The quotation marks around `"frame.h"` tell GCC to look near the source file first. `!` means “not”. The message is printed when `fits_frame` returns zero. Only a width that fits reaches the subtraction.

```c
#include <stdio.h>
#include "frame.h"

int main(void)
{
    int width = 901;
    if (!fits_frame(width)) {
        puts("Check the picture width");
        return 1;
    }

    int spare = 1280 - width;
    int left = spare / 2;
    printf("Left %d   Right %d\n", left, spare - left);
    return 0;
}
```

## 4. Build the two C files together

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra report.c frame.c -o report.exe
.\report.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra report.c frame.c -o report
./report
```

Expect `Left 189   Right 190`. If GCC cannot find the header, check for `frame.h.txt`. If it reports two definitions of `main`, check the file names in the command. `decision.c` is a complete earlier program and has its own `main`.

Notice that the header didn’t need a separate place on the command line. Both C files included it. Next we’ll keep the two objects so we can see which one supplies the function.

[Previous](14e-return-a-decision.md) · [Next · Why did both files compile but the build failed?](14g-find-the-missing-object.md) · [Course contents](index.md)

[Read the office conversation for episode 62](../../videos/scripts/meet-umicom/62-one-declaration.md) · [Compare the width check in five languages](14m-compare-width-checks.md)
