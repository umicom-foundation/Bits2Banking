<!--
Umicom Bits2Banking
File: content/start/computer-to-c/14i-check-the-edges.md

PURPOSE:
Guide the reader through the worked example for lesson 14i and show how to check the result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Test both limits of a range

Testing a function means choosing inputs, deciding what answers you expect and comparing those answers with what the function returns. Start with the accepted range from 0 through 100.

## 1. Choose the inputs

Write down the results for −1, 0, 72, 100 and 101 before you compile. The outside values should fail. The two endpoints and the interior value should pass.

Keep these files beside the new program or save them again using the links below.

[score.h](../../labs/native/score-series/score.h) · [score.c](../../labs/native/score-series/score.c)

### edges.c

[Save edges.c](../../labs/native/score-series/edges.c)

```c
#include <stdio.h>
#include "score.h"

int check(int score, int expected)
{
    int actual = valid_score(score);
    printf("%d: expected %d, got %d\n", score, expected, actual);
    return actual != expected;
}

int main(void)
{
    int failures = 0;
    failures += check(-1, 0);
    failures += check(0, 1);
    failures += check(72, 1);
    failures += check(100, 1);
    failures += check(101, 0);
    printf("Failures: %d\n", failures);
    return failures != 0;
}
```

## 2. Count disagreements

In `check(100, 1)`, the second argument records the answer you expect. The expression `actual != expected` returns 1 for a mismatch. Adding that result to `failures` counts only mistakes.

![Decide the answers first. Choose at least one value on each side of each boundary.](../../assets/illustrations/c-workshop/score-series/14i-trace.svg)

The program reports a failure when a correct score is refused or an incorrect score is accepted. A correctly rejected score is a successful test. The last line of `main` converts the failure count to a status.

## 3. Build and check the result

Run one command at a time in the folder containing the source. Stop if a build fails.

**Original rule**

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra edges.c score.c -o edges.exe
.\edges.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra edges.c score.c -o edges
./edges
echo $?
```

**Deliberate regression**

Use the separate copy from the previous step. The final status of 1 in this run is expected.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra edges.c strict.c -o strict-edges.exe
.\strict-edges.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra edges.c strict.c -o strict-edges
./strict-edges
echo $?
```

The deliberate failure also uses `strict.c`, which you create in [the previous step](14h-rebuild-the-right-file.md).

![One failed check. The copy using less than 100 fails only at the upper endpoint.](../../assets/illustrations/c-workshop/score-series/14i-result.svg)

Expect `Failures: 0` and status 0 with `score.c`. Run the same checks with `strict.c`. Only the line for 100 should disagree. That run deliberately exits with status 1. If all five agree, inspect the upper comparison in the copy.

[Compare a range check in five languages](14m-compare-width-checks.md) · [Source file guide](../../wiki/picture-frame-files.md)

[Previous](14h-rebuild-the-right-file.md) · [Episode 65](../../videos/scripts/meet-umicom/65-one-pixel-out.md) · [Next](14j-follow-an-argument.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Pick cases on both sides of a boundary and recognise a failing result.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Test the edges of the frame

The two versions of our rule agree about a picture 600 pixels wide. We need an input where they disagree. This time we’ll catch a smaller change, a missing equals sign.

## 1. Write the answers down first

A **boundary** is where a decision changes. Try the smallest permitted width and one below it. Do the same at the upper end. At 1280, the picture leaves no space at all. That’s allowed.

![The four checks straddle 1 and 1280. The exact upper limit belongs inside.](../../assets/illustrations/office-video/frame-edges.png)

We’ll also try a negative number and the familiar 901. Keep the expected answers independent of the function being checked.

## 2. Save edges.c alongside the original frame.c and frame.h

`!=` means “is different from”. Each call to `check` returns 1 for a mismatch or 0 for a match. `failures += check(0, 0);` adds that call’s result to the total already in `failures`.

```c
#include <stdio.h>
#include "frame.h"

int check(int width, int expected)
{
    int actual = fits_frame(width);
    if (actual != expected) {
        printf("Width %d expected %d got %d\n", width, expected, actual);
        return 1;
    }
    return 0;
}

int main(void)
{
    /* Keep going after a mismatch so both ends of the range get checked. */
    int failures = check(-1, 0);
    failures += check(0, 0);
    failures += check(1, 1);
    failures += check(901, 1);
    failures += check(1280, 1);
    failures += check(1281, 0);
    printf("Mismatches %d\n", failures);
    return failures != 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra edges.c frame.c -o edges.exe
.\edges.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra edges.c frame.c -o edges
./edges
```

Look for `Mismatches 0`. If the result differs, check that you used [the original function](14f-share-a-declaration.md). A check can only tell you about the inputs you gave it.

## 3. Make one deliberate mistake in a separate copy

Use **Save As** to copy `frame.c` to a fresh `edge-copy.c`. In the copy alone, change `width <= 1280` to `width < 1280`. Save it. Leave `edges.c` untouched.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra edges.c edge-copy.c -o strict.exe
.\strict.exe
$LASTEXITCODE
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra edges.c edge-copy.c -o strict
./strict
echo $?
```

![With a strict upper comparison only width 1280 fails the six checks.](../../assets/illustrations/office-video/frame-failure.png)

Read the line aloud. At width 1280 we expected a yes and got a no. The final status is 1 because `failures != 0` is true. Run `edges` again to compare the original. It should still report zero mismatches.

If both versions pass, check the filename on the second command and the comparison in the saved copy. Next we’ll follow the same decision through a processor.

[Previous](14h-rebuild-the-right-file.md) · [Next · Where does the processor put the width?](14j-follow-an-argument.md) · [Course contents](index.md)

[Read the office conversation for episode 65](../../videos/scripts/meet-umicom/65-one-pixel-out.md) · [Compare the width check in five languages](14m-compare-width-checks.md)

-->
