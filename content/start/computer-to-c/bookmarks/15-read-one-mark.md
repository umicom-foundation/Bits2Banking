<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/15-read-one-mark.md

PURPOSE:
Read two lines into distinct records and check both results before using the text.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the two saved lines

Close the editor. The next program has no photograph number in its source. It will read the number written by [the previous program](14-save-one-mark.md).

## 1. Find the file in the terminal

In PowerShell type `Get-Content ./window.txt`. In Bash type `cat ./window.txt`. If your terminal cannot find it, return to the folder where you ran the first program. Read the lines without changing them.

![The first line fills name and the next fills number.](../../../assets/illustrations/office-video/saved-read-one-mark-desk.png)

## 2. Save `read-one-mark.c`

Use the [practice folder and support files](00-files.md). Open [the saved files](13-saved-files.md).

```c
#include "row.h"
#include <stdio.h>

int main(void)
{
    FILE *file = fopen("window.txt", "rb");
    if (!file) {
        puts("Open the bookmark folder");
        return 1;
    }
    struct Row name, number;
    int ready = read_row(file, &name) == ROW_OK &&
                read_row(file, &number) == ROW_OK;
    int closed = fclose(file) == 0;
    if (!ready || !closed) {
        puts("Check the two lines");
        return 1;
    }
    printf("Collection [%s]\n", name.text);
    printf("Photo text [%s]\n", number.text);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-one-mark.c row.c -o read-one-mark.exe
.\read-one-mark.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-one-mark.c row.c -o read-one-mark
./read-one-mark
```

## 4. Check the result

Compare your terminal with this example.

```text
Collection [reception]
Photo text [17]
```

The first read stops at the first line break. The next read carries on from there. Each `Row` contains its own text, so closing the file leaves both copies available. The square brackets are part of the display. They help you spot an unwanted space. This program has only checked that it could read two rows.

![The extra space appears just before the second closing bracket.](../../../assets/illustrations/office-video/saved-read-one-mark-result.png)

## 5. Try one change

Try the supplied `extra-mark.txt` instead. You should get the same two lines even though that file has a third entry. The program stops reading too early to notice it. Restore `window.txt` before moving on.

[Previous](14-save-one-mark.md) · [Next](16-one-more-read.md) · [Course contents](index.md) · [Office conversation 286](../../../videos/scripts/meet-umicom/286-read-one-mark.md)
