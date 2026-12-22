<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/14-space-pending.md

PURPOSE:
Delay copying a space until another word begins.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep a gap between words

Islam pastes two words into the box. The text looks right but has spaces at both ends and two spaces in the middle. We want the same gap between words as the saved name.

## 1. Mark the spaces with a pencil

In `  East  Lobby  ` ignore the spaces before the E. After the t, remember that a gap is waiting. When the L arrives, write one space and then the L. A waiting gap at the end has no word following it.

![SP stands for an ordinary space.](../../../assets/illustrations/office-video/find-space-pending-desk.png)

## 2. Save `space-pending.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>

int main(void)
{
    const char typed[] = "  East  Lobby  ";
    char result[sizeof typed];
    size_t used = 0;
    int gap = 0;
    for (size_t i = 0; typed[i]; ++i) {
        if (typed[i] == ' ') {
            gap = used != 0;
            continue;
        }
        if (gap) result[used++] = ' ';
        gap = 0;
        result[used++] = typed[i];
    }
    result[used] = '\0';
    printf("Before [%s]\n", typed);
    printf("After  [%s]\n", result);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra space-pending.c -o space-pending.exe
.\space-pending.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra space-pending.c -o space-pending
./space-pending
```

## 4. Check the result

Compare your terminal with this example.

```text
Before [  East  Lobby  ]
After  [East Lobby]
```

The variable `gap` remembers whether a space may be needed. A second space leaves it set. No extra characters are produced, so an array as large as the original is sufficient. This exercise deals with ordinary spaces only. The capitals are unchanged.

![Only the gap between words remains.](../../../assets/illustrations/office-video/find-space-pending-result.png)

## 5. Try one change

Try a string containing three spaces. Expect empty brackets on the second line. Next try `East   2` and check that you keep a space before the digit.

[Previous](13-cases-on-paper.md) · [Next](15-search-spelling.md) · [Course contents](index.md) · [Office conversation 366](../../../videos/scripts/meet-umicom/366-space-pending.md)
