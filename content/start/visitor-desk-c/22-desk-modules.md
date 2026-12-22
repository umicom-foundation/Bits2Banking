<!--
Umicom Bits2Banking
File: content/start/visitor-desk-c/22-desk-modules.md

PURPOSE:
Teach build one program from two C files with a runnable program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Build one program from two C files

[C fundamentals and data structures](index.md) · Lesson 22 of 22

A header declares the function so both source files can agree on its name, parameter types and result. Compile both source files in one command.

## 1. Prepare the source

Open the practice folder you used for [your first C program](../first-workspace/04-save-hello.md). Save all three files in that folder with the exact names shown. Type the listing in a plain text editor or use the source link.

[Save mean.h](../../labs/native/c-workshop/mean.h)

```c
#ifndef BITS2BANKING_MEAN_H
#define BITS2BANKING_MEAN_H

double mean_three(int a, int b, int c);

#endif
```

[Save mean.c](../../labs/native/c-workshop/mean.c)

```c
#include "mean.h"

double mean_three(int a, int b, int c)
{
    return ((double)a + b + c) / 3.0;
}
```

[Save use_mean.c](../../labs/native/c-workshop/use_mean.c)

```c
#include <stdio.h>

#include "mean.h"

int main(void)
{
    printf("%.2f\n", mean_three(72, 73, 33));
    return 0;
}
```

## 2. Compile and run

Choose your terminal. Enter one line at a time in the folder containing the source. Stop on a compiler error and check the first diagnostic. The last command shows the exit status. Expect zero for this first run.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic use_mean.c mean.c -o use_mean.exe
.\use_mean.exe
$LASTEXITCODE
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic use_mean.c mean.c -o use_mean
./use_mean
echo $?
```

## 3. Follow the result

```text
59.33
```

![Expected terminal display for use_mean.c](../../assets/illustrations/c-workshop/use_mean/output.svg)

The compiler checks the call against the declaration. The linker resolves the call using the definition in mean.c.

## 4. Try one change

Build once with just use_mean.c. Read the linker diagnostic, then restore both source filenames and rebuild. Save any edits and compile again.

**Check your answer**

A missing definition generally produces an unresolved symbol for mean_three. Including the header alone cannot provide the function body.

[Previous](21-desk-output.md) · [Next · Read and validate input](../reading-input-c/index.md)

<!-- The original description is retained with the earlier lesson below.

Separate a public declaration from a stock rule and its caller, then diagnose a missing link input.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Build one program from two C files

A second application needs the same wording for a tray that is running low. Instead of copying the rule into two programs, place it in a **module**. Here a module consists of a header that describes the function and a C file that implements it.

![The counter calls tray_message and the tray module supplies the function.](../../assets/illustrations/first-programs/desk-modules.png)

## 1. Make a folder with three files

Create a fresh folder named `tray-example` under your practice folder. Open a terminal there and [check GCC](../first-workspace/02-find-gcc.md). Save the three listings separately.

### tray.h

```c
#ifndef VISITOR_TRAY_H
#define VISITOR_TRAY_H

/* Both callers agree to supply a nonnegative count. */
const char *tray_message(int stock);

#endif
```

The function declaration ends with a semicolon. It tells the caller what the function accepts and returns. The lines beginning with `#` keep a repeated include from presenting the same header twice in one source file.

### tray.c

```c
#include "tray.h"

const char *tray_message(int stock)
{
    if (stock == 0) {
        return "Refill now.";
    }
    return stock < 4 ? "Order a pack." : "Ready.";
}
```

This file contains the body of the function. The last expression is a short way of choosing between two values. If `stock < 4` is true, return the first string. Otherwise return the second.

### counter.c

```c
#include <stdio.h>
#include "tray.h"

int main(void)
{
    const int counts[] = {0, 3, 4};
    for (size_t i = 0; i < sizeof counts / sizeof counts[0]; ++i) {
        printf("%d: %s\n", counts[i], tray_message(counts[i]));
    }
    return 0;
}
```

This program supplies nonnegative counts and prints the answers. It only needs to know how to call the function.

## 2. Compile both source files

In PowerShell, use the following lines. Check for zero before running the last one.

```powershell
gcc -std=c17 -Wall -Wextra counter.c tray.c -o counter.exe
$LASTEXITCODE
.\counter.exe
```

In Bash, enter `gcc -std=c17 -Wall -Wextra counter.c tray.c -o counter` and then `./counter` after a successful build.

```text
0: Refill now.
3: Order a pack.
4: Ready.
```

## 3. Try leaving out the implementation

Keep all three files. In PowerShell change only the command, using a different output filename.

```powershell
gcc -std=c17 -Wall -Wextra counter.c -o incomplete.exe
```

You should see a linker message that mentions `tray_message`. The compiler saw its declaration. The linker still needs its definition. Restore `tray.c` in the command from step 2 and check the three replies again.

**Check your understanding.** If you want to change the wording of a reminder, which file do you edit? Use `tray.c`. The other file still calls the same function.

[Previous](21-desk-output.md) · [Continue with C](../../lessons/learning-c/index.md) · [Course contents](index.md)

-->
