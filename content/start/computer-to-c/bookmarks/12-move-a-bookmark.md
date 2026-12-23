<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/12-move-a-bookmark.md

PURPOSE:
Resolve a requested line against a second version without assuming a fixed offset.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Move a bookmark between two versions

Compare the original and the revised program. A blank line before the sum changes some line numbers. Try a line above the edit and another below it.

## 1. Give the original number

Supply one decimal number after the executable name. The program copies the selected statement from the original, then asks where that statement occurs in the revision.

![Trace the effect of one edit. 10       -\>      11      division](../../../assets/illustrations/c-workshop/score-series/mark-12-trace.svg)

## 2. Read `move-selection.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c) · [source-mark.h](../../../labs/native/score-series/source-mark.h) and [source-mark.c](../../../labs/native/score-series/source-mark.c)

Input for this exercise · [average-before.txt](../../../labs/native/score-series/average-before.txt) · [average-after.txt](../../../labs/native/score-series/average-after.txt)

Save [move-selection.c](../../../labs/native/score-series/move-selection.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "source-mark.h"
#include "line-choice.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    struct listing a, b;
    if (argc != 2 || !read_listing("average-before.txt", &a) ||
        !read_listing("average-after.txt", &b))
        return 2;
    struct mark mark;
    size_t from, to;
    if (!line_number(argv[1], a.count, &from) ||
        !capture(&a, "average.c", from, &mark) ||
        !resolve_mark(&b, "average.c", &mark, &to))
        return 1;
    printf("%zu -> %zu:%s\n", from, to, line_at(&b, to));
    return 0;
}
```

The `if` condition stops on the first failed step. The destination is printed only when the number was valid, the old line was nonempty and the new match was unique. The source remains unchanged.

## 3. Build and check the result

Choose one terminal in the folder containing `move-selection.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra move-selection.c bounded.c listing.c line-choice.c source-mark.c -o move-selection.exe
.\move-selection.exe 10
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra move-selection.c bounded.c listing.c line-choice.c source-mark.c -o move-selection
./move-selection 10
echo $?
```

![Compare both sides of the edit. 10 -\> 11:    average = d / 3.0;](../../../assets/illustrations/c-workshop/score-series/mark-12-result.svg)

Run with `7`, then `10`, then `2`. Expect 7 to stay at 7 and 10 to move to 11. Line 2 exists but contains no text, so the final command returns 1 without printing a destination.

[Practice guide](../../../simple-steps/recover-a-bookmark.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](11-saved-order.md) · [Episode 284](../../../videos/scripts/meet-umicom/284-move-a-bookmark.md) · [Next](13-saved-files.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Recover the ID from the original guide, then find it in a revision without using the old page as a new address.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
