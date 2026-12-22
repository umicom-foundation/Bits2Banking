<!--
Umicom Bits2Banking
File: content/start/computer-to-c/compare-lines/01-which-line.md

PURPOSE:
Compare the text at the same position in two lists.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the first line that differs

Islam has the photographer’s list on one screen and the printer’s copy on another. She knows a word is missing. The printer is on the phone and needs the line number.

## 1. Count from the top

Place a sheet of paper under the first line of each list. Read across, then slide the paper down one line. Include the heading. Stop as soon as the two lines say different things. In the program, each quoted string stands for one line without its line ending.

![Line four says 44,Lift lobby on the left and 44,Lift on the right.](../../../assets/illustrations/office-video/line-which-line-desk.png)

## 2. Save `which-line.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *original[] = {
        "id,title", "8,East entry", "30,Lift", "44,Lift lobby", "21,Side ramp"
    };
    const char *copy[] = {
        "id,title", "8,East entry", "30,Lift", "44,Lift", "21,Side ramp"
    };
    size_t count = sizeof original / sizeof original[0];
    size_t other = sizeof copy / sizeof copy[0];
    size_t i = 0;
    while (i < count && i < other && strcmp(original[i], copy[i]) == 0)
        ++i;

    if (i < count || i < other)
        printf("First difference on line %zu\n", i + 1);
    else
        puts("Same lines");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra which-line.c -o which-line.exe
.\which-line.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra which-line.c -o which-line
./which-line
```

## 4. Check the result

Compare your terminal with this example.

```text
First difference on line 4
```

The heading occupies position 0 in each array and line 1 on the screen. `strcmp` returns zero for equal strings. After three equal pairs, `i` is 3. Add one to report line 4. Both bounds are checked before looking at the strings.

![The printer needs line 4 for photo number 44.](../../../assets/illustrations/office-video/line-which-line-result.png)

## 5. Try one change

In `copy` restore the word `lobby`. Compile again. Expect `Same lines`. Now change only the capital S in Side ramp to a small s in the copy. Which line will the printer need?

[Previous](00-files.md) · [Next](02-open-the-pair.md) · [Course contents](index.md) · [Office conversation 501](../../../videos/scripts/meet-umicom/501-which-line.md)
