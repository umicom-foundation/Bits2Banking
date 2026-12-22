<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/12-move-a-bookmark.md

PURPOSE:
Recover the ID from the original guide, then find it in a revision without using the old page as a new address.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Move a bookmark using the old guide

A bookmark from the first edition says page 4. It has no photograph number. The reader can confirm which edition she was using. That is enough to look up the missing ID.

## 1. Follow two arrows

Start with page 4 of `reception.csv`. Copy its picture number. Now use only that number to search `revised.csv`. The second guide may have changed both the wording and the page. Without the correct earlier guide, stop and ask which edition the reader used.

![Page 4 in the original leads to picture 17 and then to page 3 in the new guide.](../../../assets/illustrations/office-video/bookmark-move-a-bookmark-desk.png)

## 2. Save `move-a-bookmark.c`

Use the [practice folder and support files](00-files.md). Use [the number reader](00-files.md#mark-numberh).

```c
#include "album-file.h"
#include "photo-mark.h"
#include "mark-number.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    int page;
    if (argc != 2 || !mark_number(argv[1], &page)) {
        puts("Supply one original page number");
        return 1;
    }
    struct Album book = {0};
    struct PhotoMark saved, current;
    size_t line;
    int result = 1;
    if (load_album("reception.csv", &book, &line) != READ_OK)
        puts("Check the original guide");
    else if (!mark_page(&book, (size_t)page, &saved))
        puts("No such original page");
    else if (load_album("revised.csv", &book, &line) != READ_OK)
        puts("Check the revision");
    else if (!locate_print(&book, saved.photo.id, &current))
        puts("No replacement page");
    else {
        printf("Picture %d\n", saved.photo.id);
        printf("Before  %zu  %s\n", saved.page, saved.photo.title);
        printf("Now     %zu  %s\n", current.page, current.photo.title);
        result = 0;
    }
    release_album(&book);
    return result;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra move-a-bookmark.c mark-number.c photo-mark.c album-file.c album.c csv-picture.c record.c -o move-a-bookmark.exe
.\move-a-bookmark.exe 4
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra move-a-bookmark.c mark-number.c photo-mark.c album-file.c album.c csv-picture.c record.c -o move-a-bookmark
./move-a-bookmark 4
```

## 4. Check the result

Compare your terminal with this example.

```text
Picture 17
Before  4  Lift
Now     3  North lift
```

The argument 4 is a page in the first guide. The program checks its digits, then checks that this particular page exists. It saves its own copy of the print before loading the revision into the same album. The new search uses the saved ID. Each failing branch gives one specific reply. Only a successful move returns zero.

![Two bookmarks record the old and new page and title of picture 17.](../../../assets/illustrations/office-video/bookmark-move-a-bookmark-result.png)

## 5. Try one change

Change only the argument. Try 2, 5 and 10. Page 2 still shows 30, page 5 leads to picture 42 on page 4, and 10 has no original page. The fact that the revision has ten pages makes that last case a useful check.

[Previous](11-saved-order.md) · [Next](../../../simple-steps/recover-a-bookmark.md) · [Course contents](index.md) · [Office conversation 284](../../../videos/scripts/meet-umicom/284-move-a-bookmark.md)

[Next project · Save a place for tomorrow](13-saved-files.md)
