<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/25-read-the-header.md

PURPOSE:
Check one file heading and distinguish two guides with the same photograph number.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the collection name before the first card

The studio and reception teams each use picture 17. They mean different photographs. The first line of a saved list identifies the collection. The next line starts the bookmarks.

## 1. Open the two example files in your editor

Compare [front-desk.txt](00-files.md#front-desktxt) and [desk-studio.txt](00-files.md#desk-studiotxt). Both include window. Cover every line except the first. Which list belongs with your guide?

![The same number can identify different pictures in different guides.](../../../assets/illustrations/office-video/names-read-the-header-desk.png)

## 2. Save `read-the-header.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "row.h"
#include <stdio.h>
#include <string.h>

static void heading(const char *path)
{
    FILE *file = fopen(path, "rb");
    if (!file) {
        puts("Cannot open list");
        return;
    }
    struct Row first;
    enum RowResult r = read_row(file, &first);
    int closed = fclose(file) == 0;
    printf("%s  ", path);
    if (r != ROW_OK || !closed) puts("Check first line or file");
    else if (strcmp(first.text, "reception") != 0) puts("Wrong collection");
    else puts("Reception heading");
}

int main(void)
{
    heading("front-desk.txt");
    heading("desk-studio.txt");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-the-header.c row.c -o read-the-header.exe
.\read-the-header.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-the-header.c row.c -o read-the-header
./read-the-header
```

## 4. Check the result

Compare your terminal with this example.

```text
front-desk.txt  Reception heading
desk-studio.txt  Wrong collection
```

`fopen` opens an existing file for reading. `read_row` copies the first line into `first`. You can inspect that copy after closing the file. The program has checked the heading alone. A good heading tells you nothing about the remaining rows.

![The heading in desk-letter.txt is correct. Its third line ends with 17B.](../../../assets/illustrations/office-video/names-read-the-header-result.png)

## 5. Try one change

Try `desk-letter.txt` in the second call. Its heading is correct. Open the file and find the character that the next lesson will have to catch.

[Previous](24-two-requests.md) · [Next](26-problem-line.md) · [Course contents](index.md) · [Office conversation 337](../../../videos/scripts/meet-umicom/337-read-the-header.md)
