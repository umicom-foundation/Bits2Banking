<!--
Umicom Bits2Banking
File: content/start/computer-to-c/14i-check-the-edges.md

PURPOSE:
Pick cases on both sides of a boundary and recognise a failing result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
