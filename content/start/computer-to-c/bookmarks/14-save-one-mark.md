<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/14-save-one-mark.md

PURPOSE:
Create a readable two-line bookmark in a new file and check the last write.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Save a bookmark before closing the program

Sara’s note says Reception, photograph 17. Tomorrow’s edition may put it on a different page. Save just the two details she needs to get back to it.

## 1. Choose a new filename

In your practice folder look for `window.txt`. If it already exists, use a fresh folder for these exercises and copy the source and sample data into it. Keep any previous file intact. You will use this new file in the next five lessons.

![The file holds the word reception on line 1 and the number 17 on line 2.](../../../assets/illustrations/office-video/saved-save-one-mark-desk.png)

## 2. Save `save-one-mark.c`

Use the [practice folder and support files](00-files.md). Open [the saved files](13-saved-files.md).

```c
#include <stdio.h>

int main(void)
{
    int id = 17;
    FILE *file = fopen("window.txt", "wbx");
    if (!file) {
        puts("Cannot create window.txt");
        return 1;
    }
    int written = fprintf(file, "reception\n%d\n", id) >= 0;
    int closed = fclose(file) == 0;
    if (!written || !closed) {
        puts("Check the unfinished file");
        return 1;
    }
    puts("Saved window.txt");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra save-one-mark.c -o save-one-mark.exe
.\save-one-mark.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra save-one-mark.c -o save-one-mark
./save-one-mark
```

## 4. Check the result

Compare your terminal with this example.

```text
Saved window.txt
```

Open `window.txt` in the editor. It should have `reception` on the first line and `17` on the second. The line breaks come from `\n`. The mode `wbx` requests a new binary file for writing. The `x` protects an existing copy. The stream can hold output until closing, so we check both the write and the close.

![The second attempt does not replace the existing file.](../../../assets/illustrations/office-video/saved-save-one-mark-result.png)

## 5. Try one change

Run the program again in the same folder. Expect Cannot create window.txt. Check that you can still read the first file. If the very first attempt failed, check your current folder and whether you have permission to create files there.

[Previous](13-saved-files.md) · [Next](15-read-one-mark.md) · [Course contents](index.md) · [Office conversation 285](../../../videos/scripts/meet-umicom/285-save-one-mark.md)
