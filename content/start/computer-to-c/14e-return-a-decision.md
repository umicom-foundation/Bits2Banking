<!--
Umicom Bits2Banking
File: content/start/computer-to-c/14e-return-a-decision.md

PURPOSE:
Guide the reader through the worked example for lesson 14e and show how to check the result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Return an answer to the caller

In the last lesson, the program displayed 72 and the shell reported 0. Now we’ll ask a separate function whether 72 is a valid whole-number score. Our range includes both 0 and 100.

## 1. Follow the call

Create a folder named `scores` beside your earlier practice folder. Open it in your editor and terminal. Keep `variable.c` unchanged. Save the new program as `decision.c`.

### decision.c

[Save decision.c](../../labs/native/score-series/decision.c)

```c
#include <stdio.h>

int valid_score(int score)
{
    return score >= 0 && score <= 100;
}

int main(void)
{
    int score = 72;
    int valid = valid_score(score);
    printf("Valid: %d\n", valid);
    return 0;
}
```

## 2. Trace the argument

Start at `main`. A function is a named group of statements that runs when you call it. Here `main` sends a copy of the value 72 to `valid_score`. The supplied value is the **argument**. The receiving variable in the function heading is a **parameter**. Both are called `score`, but they are separate variables.

![The first return. 72 travels to the function. Its answer comes back to main.](../../assets/illustrations/c-workshop/score-series/14e-trace.svg)

The two comparisons ask whether the score is at least 0 and at most 100. In C, `&&` produces 1 when both comparisons are true and 0 otherwise. The first `return` sends that answer back to the waiting assignment in `main`.

## 3. Build and check the result

If the compiler is missing, [check GCC in PowerShell](../first-workspace/02-find-gcc.md). To follow the previous build from the beginning, [save the integer program](13f-name-the-margin.md). Choose PowerShell or Bash. If your Ubuntu installation has only `gcc-14`, use `gcc-14` in place of `gcc` throughout.

Run one command at a time in the folder containing the source. Stop if a build fails.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra decision.c -o decision.exe
.\decision.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra decision.c -o decision
./decision
echo $?
```

![The second return. The value printed and the process status answer different questions.](../../assets/illustrations/c-workshop/score-series/14e-result.svg)

Expect `Valid: 1`, followed by status 0. Change 72 to 101, save and rebuild. Now expect `Valid: 0` and status 0. The return in `main` still reports success. If nothing changes, check the file you compiled and the program you ran.

[Compare a range check in five languages](14m-compare-width-checks.md) · [Source file guide](../../wiki/picture-frame-files.md)

[Previous](14d-link-and-launch.md) · [Episode 61](../../videos/scripts/meet-umicom/61-two-returns.md) · [Next](14f-share-a-declaration.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Separate a function’s answer from the exit status of a program.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
