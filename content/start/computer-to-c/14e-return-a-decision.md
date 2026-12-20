<!--
Umicom Bits2Banking
File: content/start/computer-to-c/14e-return-a-decision.md

PURPOSE:
Separate a function’s answer from the exit status of a program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Return an answer to the caller

We’ve asked whether a picture fits several times. Let’s give that question a name. You can use [the same editor and terminal](13c-save-build-run.md) as before.

## 1. Give this experiment its own folder

Start from your practice folder. Choose a fresh name if `picture-frame` already exists. Keep the files for the rest of this project together in this new folder.

**PowerShell 7**

```powershell
New-Item -ItemType Directory -Path picture-frame
Set-Location picture-frame
notepad.exe decision.c
```

**Ubuntu Bash**

```bash
mkdir picture-frame
cd picture-frame
nano decision.c
```

## 2. Read the call before typing

The job of a **function** is to do a piece of work when another line calls it. In `fits_frame(901)`, the number 901 is the **argument**. The function receives that number in a variable named `width`, its **parameter**. The first `int` in the heading tells us the answer will be an integer.

![The call sends 901 to a range check and returns 1 to the caller.](../../assets/illustrations/office-video/frame-argument.png)

`>=` means greater than or equal to. `<=` means less than or equal to. Both comparisons must succeed because `&&` means “and”. In C the result of `&&` is 1 or 0.

## 3. Save decision.c

```c
#include <stdio.h>

int fits_frame(int width)
{
    return width >= 1 && width <= 1280;
}

int main(void)
{
    int answer = fits_frame(901);
    printf("Fits %d\n", answer);
    return 0;
}
```

Follow the first line inside `main`. It waits for `fits_frame` to return an answer and stores it in `answer`. Now `printf` has a value to display.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra decision.c -o decision.exe
.\decision.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra decision.c -o decision
./decision
```

![The demonstration prints Fits 0 at 1281 while main still returns status zero.](../../assets/illustrations/office-video/frame-returns.png)

Expect `Fits 1`. Check the exit status immediately with `$LASTEXITCODE` or `echo $?`. That zero came from `main`. The one on the screen came from `fits_frame`.

Now change 901 to 1281, save and rebuild. The line changes to `Fits 0`. The program still finished its job of reporting the answer. In the next version we’ll decide what the report should do when a picture is too wide.

[Previous](14d-link-and-launch.md) · [Next · Why put a function name in a header?](14f-share-a-declaration.md) · [Course contents](index.md)

[Read the office conversation for episode 61](../../videos/scripts/meet-umicom/61-two-returns.md) · [Compare the width check in five languages](14m-compare-width-checks.md)
