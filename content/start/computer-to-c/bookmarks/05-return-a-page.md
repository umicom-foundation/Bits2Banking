<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/05-return-a-page.md

PURPOSE:
Count positions during the search and return a copy of the new bookmark.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Give the reader the correct page

A colleague has the printed guide and needs a page number. The search in the last exercise gave us the caption. This time keep track of how far you have read.

## 1. Trace the loop in photo-mark.c

Open [the two bookmark files](00-files.md#photo-markc). Put a finger on the first picture and start `i` at zero. Move down one picture each time. Stop at ID 17. Which number should you read out to your colleague?

![Position 2 is page 3 for picture 17.](../../../assets/illustrations/office-video/bookmark-return-a-page-desk.png)

## 2. Save `return-a-page.c`

Use the [practice folder and support files](00-files.md). Open [the bookmark helper](00-files.md#photo-markh).

```c
#include "photo-mark.h"
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    struct Album book = {0};
    struct PhotoMark answer;
    size_t line;
    if (load_album("revised.csv", &book, &line) != READ_OK) return 1;
    int found = locate_print(&book, 17, &answer);
    release_album(&book);
    if (found)
        printf("Page %zu  %s\n", answer.page, answer.photo.title);
    else
        puts("No page for this number");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra return-a-page.c photo-mark.c album-file.c album.c csv-picture.c record.c -o return-a-page.exe
.\return-a-page.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra return-a-page.c photo-mark.c album-file.c album.c csv-picture.c record.c -o return-a-page
./return-a-page
```

## 4. Check the result

Compare your terminal with this example.

```text
Page 3  North lift
```

At position 2, `locate_print` calls `mark_page` with 3. That function writes the result into `answer` through a pointer. The integer returned by the search tells you whether it wrote a result. Never read `answer` after an unsuccessful first search.

![The position becomes a page number before the guide closes.](../../../assets/illustrations/office-video/bookmark-return-a-page-result.png)

## 5. Try one change

Check the first and last pictures in the revised guide. With 8 you should get page 1. With 68 you should get page 10. Now try 999 and check that you get a message instead of a page.

[Previous](04-find-the-print.md) · [Next](06-read-the-changes.md) · [Course contents](index.md) · [Office conversation 277](../../../videos/scripts/meet-umicom/277-return-a-page.md)
