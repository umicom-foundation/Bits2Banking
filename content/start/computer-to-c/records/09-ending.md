<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/09-ending.md

PURPOSE:
Distinguish a final line without a newline from a file with no data.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Count the last line without an Enter key

Two people saved the same two captions. One pressed Enter after the second title. The other stopped after the last letter. Would you want one of those pictures to disappear?

![The file on the right ends after the r in door.](../../../assets/illustrations/office-video/row-tail.png)

## Count on paper

1. Start with zero completed rows and nothing waiting.
2. When you see ordinary text, mark a row as waiting. When you see `\n`, count a completed row and clear that mark.
3. At the end, add one only if there’s still text waiting.

## Try the four endings

Save `ending.c`. The strings let you control the endings exactly, even if your editor normally adds a newline when saving a file. Type the two characters `\n` inside a quoted string to represent one line feed.

```c
#include <stdio.h>

static size_t count_rows(const char *text)
{
    size_t rows = 0;
    int pending = 0;
    for (size_t i = 0; text[i] != '\0'; ++i) {
        if (text[i] == '\n') {
            ++rows;
            pending = 0;
        } else {
            pending = 1;
        }
    }
    return rows + (size_t)pending;
}

int main(void)
{
    printf("With Enter: %zu\n", count_rows("5: Bay 2\n8: East door\n"));
    printf("Without: %zu\n", count_rows("5: Bay 2\n8: East door"));
    printf("Empty: %zu\n", count_rows(""));
    printf("Blank line: %zu\n", count_rows("\n"));
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra ending.c -o ending.exe
.\ending.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra ending.c -o ending
./ending
```

![A single line feed ends a blank row. An empty file has no rows.](../../../assets/illustrations/office-video/row-empty.png)

Read the results in order. Both versions of the picture list give 2. An empty string gives 0. One newline gives 1. A blank row exists even though there’s no picture number on it.

Try `count_rows("5: Bay 2\n\n")` in place of the first call. The second newline finishes a blank row. You should get 2. Counting rows tells us where to look. Checking the fields will decide whether each row contains a picture.

[Previous](08-fragments.md) · [Next · Why did the caption stop halfway across the screen?](10-bytes.md) · [Course contents](index.md)

[Read the office conversation for episode 129](../../../videos/scripts/meet-umicom/129-no-final-enter.md) · [Compare the final line in five languages](26-compare-breaks.md)
