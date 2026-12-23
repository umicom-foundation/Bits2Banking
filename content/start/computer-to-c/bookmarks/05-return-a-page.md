<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/05-return-a-page.md

PURPOSE:
Read back the matching statement from the destination before displaying it.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Display the line you actually found

The average program calls `printf` twice. Choose the second call in the original file and check what the revised file contains at the returned position.

## 1. Read back from the destination

Read line 11 of the original. It contains the output format and the variable `average`. Compare the entire line so that the prompt on line 6 cannot be mistaken for it.

![Distinguish the output calls. Revised  12     printf("The average is %f\\n", average);](../../../assets/illustrations/c-workshop/score-series/mark-05-trace.svg)

## 2. Read `show-statement.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c)

Input for this exercise · [average-before.txt](../../../labs/native/score-series/average-before.txt) · [average-after.txt](../../../labs/native/score-series/average-after.txt)

Save [show-statement.c](../../../labs/native/score-series/show-statement.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "listing.h"
#include <stdio.h>

int main(void)
{
    struct listing before, after;
    if (!read_listing("average-before.txt", &before) ||
        !read_listing("average-after.txt", &after))
        return 2;
    const char *key = line_at(&before, 11);
    size_t number;
    if (!key || find_text(&after, key, &number) != UNIQUE)
        return 1;
    printf("%zu:%s\n", number, line_at(&after, number));
    return 0;
}
```

The final call to `line_at` uses the revised listing and the new number. Printing the original key would tell you what you asked for. Reading the result back shows what is actually at the destination.

## 3. Build and check the result

Choose one terminal in the folder containing `show-statement.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra show-statement.c bounded.c listing.c -o show-statement.exe
.\show-statement.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra show-statement.c bounded.c listing.c -o show-statement
./show-statement
echo $?
```

![Check the destination text. 12:    printf("The average is %f\\n", average);](../../../assets/illustrations/c-workshop/score-series/mark-05-result.svg)

Replace 11 with 6 in the first `line_at` call. This should display the prompt at line 6. If it moved to line 7, check that the blank line was added before the sum and nowhere else.

[Practice guide](../../../simple-steps/recover-a-bookmark.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](04-find-the-print.md) · [Episode 277](../../../videos/scripts/meet-umicom/277-return-a-page.md) · [Next](06-read-the-changes.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Count positions during the search and return a copy of the new bookmark.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
