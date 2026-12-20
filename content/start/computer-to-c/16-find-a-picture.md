<!--
Umicom Bits2Banking
File: content/start/computer-to-c/16-find-a-picture.md

PURPOSE:
Look up a saved width by its zero-based position.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the second picture in a list

You’ve just printed the [picture report](15e-print-the-layout.md). Someone spots a mistake. The second width should be 901, but it says 910. Can you go straight to that one value?

## 1. Store the three widths

Until now we’ve used each width and then read another into the same variable. This time we want all three at once. An **array** keeps several values of one type in order. Each one is an **element**.

```c
int widths[] = {900, 910, 1280};
```

`int` tells us what each element holds. The square brackets tell us `widths` is an array. The compiler can count the three values between the braces, so we can leave the brackets empty here.

![Picture two has width 910 at array index 1. Index 0 holds the first picture.](../../assets/illustrations/office-video/list-positions.png)

## 2. Choose a position

Place a finger on the first row of the diagram. You’ve moved zero rows from the start. That first position, or **index**, is 0. Move down one row. That puts your finger on picture two, at index 1. `widths[1]` asks for the value at that position.

## 3. Correct the width and read it back

Use [the practice folder and editor](13c-save-build-run.md). Save this new program as `position.c`. Each new run begins with the same three values.

```c
#include <stdio.h>

int main(void)
{
    int widths[] = {900, 910, 1280};
    printf("Before %d\n", widths[1]);
    widths[1] = 901;
    printf("After  %d\n", widths[1]);
    printf("List   %d %d %d\n", widths[0], widths[1], widths[2]);
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra position.c -o position.exe
.\position.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra position.c -o position
./position
```

![The change at index 1 replaces 910 with 901. The neighbouring values remain 900 and 1280.](../../assets/illustrations/office-video/list-correct.png)

The first line should show 910. The assignment changes only the second element. The final line should show `900 901 1280`. This correction lasts for the current run. Nothing wrote back to a file.

If you want to change picture three, the expression is `widths[2]`. An index of 3 would be outside this array. C does not promise an error message for such a read or write. [See how to stay within the valid positions](../../lessons/learning-c/09-arrays-and-valid-positions.md).

[Previous](15e-print-the-layout.md) · [Next · Why does a list of three pictures have a size of twelve?](16a-count-the-entries.md) · [Course contents](index.md)

[Read the office conversation for episode 75](../../videos/scripts/meet-umicom/75-second-picture.md) · [Compare the second picture in five languages](16f-compare-array-access.md)
