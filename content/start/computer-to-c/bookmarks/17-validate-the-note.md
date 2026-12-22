<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/17-validate-the-note.md

PURPOSE:
Test a candidate bookmark completely before changing the caller’s saved ID.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Protect a bookmark while checking a new one

Your current bookmark points to picture 30. Someone offers you three replacements. The first names a different guide. The second has a letter in the number. The third contains two numbers. Keep your working bookmark while you check them.

## 1. Create two spaces on the desk

Label a slip Saved and write 30 on it. Leave another slip blank for a possible replacement. Read [the saved bookmark helper](13-saved-files.md#saved-markc). Look for the single assignment that changes the saved number.

![The current value remains 30 while 17 is checked.](../../../assets/illustrations/office-video/saved-validate-the-note-desk.png)

## 2. Save `validate-the-note.c`

Use the [practice folder and support files](00-files.md). Open [the saved files](13-saved-files.md).

```c
#include "saved-mark.h"
#include <stdio.h>

int main(void)
{
    const char *files[] = {
        "studio-mark.txt", "letter-mark.txt",
        "extra-mark.txt", "window.txt"
    };
    int current = 30;
    for (size_t i = 0; i < sizeof files / sizeof files[0]; ++i) {
        enum MarkRead result = read_mark(files[i], &current);
        printf("%s  %s  Keeping %d\n",
               files[i], mark_message(result), current);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra validate-the-note.c saved-mark.c mark-number.c row.c -o validate-the-note.exe
.\validate-the-note.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra validate-the-note.c saved-mark.c mark-number.c row.c -o validate-the-note
./validate-the-note
```

## 4. Check the result

Compare your terminal with this example.

```text
studio-mark.txt  Expected reception  Keeping 30
letter-mark.txt  Check line 2  Keeping 30
extra-mark.txt  Check line 3  Keeping 30
window.txt  Ready  Keeping 17
```

`decode` can read a perfectly good 17 before discovering an extra row. It puts that number in a local variable. Only after the last read and a successful close does `read_mark` write to the caller’s variable. The word Keeping describes the current selection. It does not confirm that a new request was accepted.

![Three failed replacements keep 30. A valid file changes it to 17.](../../../assets/illustrations/office-video/saved-validate-the-note-result.png)

## 5. Try one change

Move `window.txt` to the beginning of the list in the code. Check the first reply. Now all three refusals should leave the number 17 in place.

[Previous](16-one-more-read.md) · [Next](18-reopen-photo.md) · [Course contents](index.md) · [Office conversation 288](../../../videos/scripts/meet-umicom/288-validate-the-note.md)
