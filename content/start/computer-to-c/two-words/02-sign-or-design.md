<!--
Umicom Bits2Banking
File: content/start/computer-to-c/two-words/02-sign-or-design.md

PURPOSE:
Reuse the whole-word search to separate sign from design.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Tell a complete word from part of a word

In `design`, the letters s, i, g and n are next to each other. They’re part of the word design. A reader looking for photographs of signs might want to leave that drawing out.

## 1. Check the letters on either side

Write `east design` and `east sign`. Underline the four letters of sign in each. Look immediately to the left of each underline. On the first line you see e. On the second you see a space.

![The last four letters are identical. Check what touches them.](../../../assets/illustrations/office-video/pair-sign-or-design-desk.png)

## 2. Save `sign-or-design.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "partial.h"
#include <stdio.h>

int main(void)
{
    struct Shelf shelf = {0};
    struct Results answers;
    if (add_mark(&shelf, "east design", 55) != CHANGED) return 1;
    if (add_mark(&shelf, "east sign", 8) != CHANGED) return 1;

    puts("Letters");
    if (find_labels(&shelf, "sign", ANYWHERE, &answers) != SEARCHED) return 1;
    print_results(&answers);
    puts("Word");
    if (find_labels(&shelf, "sign", WHOLE_WORD, &answers) != SEARCHED) return 1;
    print_results(&answers);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra sign-or-design.c partial.c named-marks.c -o sign-or-design.exe
.\sign-or-design.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra sign-or-design.c partial.c named-marks.c -o sign-or-design
./sign-or-design
```

## 4. Check the result

Compare your terminal with this example.

```text
Letters
1  east de[sign]  55
2  east [sign]  8
Word
1  east [sign]  8
```

The [earlier search](../partial-names/11-little-word.md) checks both edges of the match. In these labels a whole word begins at the start or after a space. It ends at a space or at the end of the name. The second search makes a new list. Picture 8 changes rows.

![The saved photograph has kept its number.](../../../assets/illustrations/office-video/pair-sign-or-design-result.png)

## 5. Try one change

Change `east design` to `east signs`. The left edge now fits. Read the character on the right. Predict which list includes the plural. Compile again to check.

[Previous](01-word-order.md) · [Next](03-one-label.md) · [Course contents](index.md) · [Office conversation 394](../../../videos/scripts/meet-umicom/394-sign-or-design.md)
