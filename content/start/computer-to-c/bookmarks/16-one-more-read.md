<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/16-one-more-read.md

PURPOSE:
Read once beyond the two required rows and distinguish the end of input from an extra row or an error.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check for an unexpected third line

Sara’s second note starts with exactly the same two lines. It also has another number underneath. You can only tell the notes apart by reading a little further.

## 1. Try the last read on paper

Compare `window.txt` with [extra-mark.txt](13-saved-files.md#extra-marktxt). Draw a line below 17 in each. Is there a further row? In a file for one bookmark even an extra blank row deserves attention.

![A third read returns the end in one file and 42 in the other.](../../../assets/illustrations/office-video/saved-one-more-read-desk.png)

## 2. Save `one-more-read.c`

Use the [practice folder and support files](00-files.md). Open [the saved files](13-saved-files.md).

```c
#include "row.h"
#include <stdio.h>

static void inspect(const char *name)
{
    FILE *file = fopen(name, "rb");
    if (!file) {
        printf("%s  Cannot open\n", name);
        return;
    }
    struct Row row;
    int two = read_row(file, &row) == ROW_OK &&
              read_row(file, &row) == ROW_OK;
    enum RowResult tail = two ? read_row(file, &row) : ROW_INVALID;
    int closed = fclose(file) == 0;
    printf("%s  ", name);
    if (!closed || tail == ROW_ERROR) puts("File error");
    else if (!two) puts("Check the first two lines");
    else if (tail == ROW_END) puts("Exactly two rows");
    else puts("Check line 3");
}

int main(void)
{
    inspect("window.txt");
    inspect("extra-mark.txt");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra one-more-read.c row.c -o one-more-read.exe
.\one-more-read.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra one-more-read.c row.c -o one-more-read
./one-more-read
```

## 4. Check the result

Compare your terminal with this example.

```text
window.txt  Exactly two rows
extra-mark.txt  Check line 3
```

`ROW_END` means the reader reached the end without another row. `ROW_OK` with an empty string means it read an empty row. The single line break after 17 finishes the second line. A further line break would create a blank third line. This check counts rows. It does not yet decide whether the words are valid.

![A second newline creates a blank row.](../../../assets/illustrations/office-video/saved-one-more-read-result.png)

## 5. Try one change

Use `letter-mark.txt` in the second call. The count should be correct even though 17B is not a photo number. Keep that file for the next lesson.

[Previous](15-read-one-mark.md) · [Next](17-validate-the-note.md) · [Course contents](index.md) · [Office conversation 287](../../../videos/scripts/meet-umicom/287-one-more-read.md)
