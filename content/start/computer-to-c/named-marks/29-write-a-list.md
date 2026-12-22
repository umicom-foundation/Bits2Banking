<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/29-write-a-list.md

PURPOSE:
Write a separate list and check what happens if the filename is taken.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Create a new bookmark file

You have two names in memory. You want a copy on disk before you close the program. Use a practice folder where `my-marks.txt` does not yet exist.

## 1. Plan the three lines

Write the collection name once. Put each name and photograph number on a separate line below it. Look at [save_shelf](00-files.md#shelf-filec). The `x` in `wbx` tells a C11 or later library to refuse to open an existing file for this write.

![Write the heading first and each bookmark on its own line.](../../../assets/illustrations/office-video/names-write-a-list-desk.png)

## 2. Save `write-a-list.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf s = {0};
    if (add_mark(&s, "window", 17) != CHANGED ||
        add_mark(&s, "west door", 12) != CHANGED) return 1;
    enum ShelfResult first = save_shelf("my-marks.txt", &s);
    puts(shelf_message(first));
    if (first != SHELF_OK) return 1;

    struct Shelf blank = {0};
    enum ShelfResult second = save_shelf("my-marks.txt", &blank);
    puts(shelf_message(second));
    return second == SHELF_EXISTS_OR_BLOCKED ? 0 : 1;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra write-a-list.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o write-a-list.exe
.\write-a-list.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra write-a-list.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o write-a-list
./write-a-list
```

## 4. Check the result

Compare your terminal with this example.

```text
Ready
Cannot create new file
```

Open `my-marks.txt` in your editor. It should contain `reception`, `window=17` and `west door=12`, in that order. The empty list did not replace it. If the first call fails, check the directory, file name and library support for exclusive creation. If a write or close fails, a partial file may remain. Inspect it and try a fresh name.

![Open the file and check that both names are still there.](../../../assets/illustrations/office-video/names-write-a-list-result.png)

## 5. Try one change

Run the unchanged program again. Now even the first attempt should be refused. To practise again choose a new name in **both** calls. Keep the first file for the next lesson.

[Previous](28-longest-line.md) · [Next](30-read-it-back.md) · [Course contents](index.md) · [Office conversation 341](../../../videos/scripts/meet-umicom/341-write-a-list.md)
