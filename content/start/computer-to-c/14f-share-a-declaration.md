<!--
Umicom Bits2Banking
File: content/start/computer-to-c/14f-share-a-declaration.md

PURPOSE:
Guide the reader through the worked example for lesson 14f and show how to check the result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Share a function between two C files

The next program checks the upper limit. Keep `decision.c` as a working reference. We want a second program to call the same check without copying its body.

## 1. Prepare the three files

Save the three files below in the same folder. A **declaration** gives the name, result type and parameter type. It ends with a semicolon. A **definition** supplies the statements between braces.

### score.h

[Save score.h](../../labs/native/score-series/score.h)

```c
#ifndef SCORE_H
#define SCORE_H

int valid_score(int score);

#endif
```

### score.c

[Save score.c](../../labs/native/score-series/score.c)

```c
#include "score.h"

int valid_score(int score)
{
    return score >= 0 && score <= 100;
}
```

### report.c

[Save report.c](../../labs/native/score-series/report.c)

```c
#include <stdio.h>
#include "score.h"

int main(void)
{
    int score = 100;
    printf("Valid: %d\n", valid_score(score));
    return 0;
}
```

## 2. Read the declaration

Open `score.h`. The three lines beginning with `#` form a guard. The first inclusion defines `SCORE_H`. If the same header is included again while preparing that C file, the preprocessor skips the guarded text.

![One declaration. Read the line ending with a semicolon before opening either C file.](../../assets/illustrations/c-workshop/score-series/14f-trace.svg)

Both C files include the header so the compiler sees the same promise on each side. The body lives in `score.c`. The call lives in `report.c`. The quotes in `#include "score.h"` let GCC look beside the source file first.

## 3. Build and check the result

Run one command at a time in the folder containing the source. Stop if a build fails.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra report.c score.c -o report.exe
.\report.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra report.c score.c -o report
./report
```

![Two files share a header. Only the file with the function body defines valid_score.](../../assets/illustrations/c-workshop/score-series/14f-result.svg)

The program prints `Valid: 1` for 100. If the header cannot be found, check its spelling and folder. If you see two definitions of `main`, remove `decision.c` from the command. It belongs to the previous program.

[Compare a range check in five languages](14m-compare-width-checks.md) · [Source file guide](../../wiki/picture-frame-files.md)

[Previous](14e-return-a-decision.md) · [Episode 62](../../videos/scripts/meet-umicom/62-one-declaration.md) · [Next](14g-find-the-missing-object.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Connect a declaration, a definition and a call in separate files.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
