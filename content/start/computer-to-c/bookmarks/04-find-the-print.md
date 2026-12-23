<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/04-find-the-print.md

PURPOSE:
Find a saved division in the revised listing using its exact text.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the saved statement in a revised program

Keep the two listings in separate structures. Take the complete text from line 10 of the original and look for that text in the revised listing.

## 1. Trace the search

Each call to `strcmp` compares one row with the saved text. Equality gives zero. Remember the line number on the first match. Continue scanning in case the same statement occurs twice.

![Compare the complete text. 11      average = d / 3.0;](../../../assets/illustrations/c-workshop/score-series/mark-04-trace.svg)

## 2. Read `find-statement.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c)

Input for this exercise · [average-before.txt](../../../labs/native/score-series/average-before.txt) · [average-after.txt](../../../labs/native/score-series/average-after.txt)

Save [find-statement.c](../../../labs/native/score-series/find-statement.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "listing.h"
#include <stdio.h>

int main(void)
{
    struct listing before, after;
    if (!read_listing("average-before.txt", &before) ||
        !read_listing("average-after.txt", &after))
        return 2;
    const char *key = line_at(&before, 10);
    size_t number;
    if (!key || find_text(&after, key, &number) != UNIQUE)
        return 1;
    printf("Division moved to line %zu\n", number);
    return 0;
}
```

`find_text` writes to the output number only when it has found exactly one match. The caller checks the reply before printing that number. This method compares every character, including leading spaces.

## 3. Build and check the result

Choose one terminal in the folder containing `find-statement.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra find-statement.c bounded.c listing.c -o find-statement.exe
.\find-statement.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra find-statement.c bounded.c listing.c -o find-statement
./find-statement
echo $?
```

![Read the unique location. Division moved to line 11](../../../assets/illustrations/c-workshop/score-series/mark-04-result.svg)

Add another blank line above the division in a practice copy of `average-after.txt`. Expect line 12. Restore the original and change just one leading space on the division line. This time expect status 1 and no destination. Restore the supplied file afterwards.

[Practice guide](../../../simple-steps/recover-a-bookmark.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](03-read-a-mark.md) · [Episode 276](../../../videos/scripts/meet-umicom/276-find-the-print.md) · [Next](05-return-a-page.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Look up the saved ID, check for an absent result and read the current caption before closing the guide.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find the saved number in a new guide

The bookmark says Lift. The latest proof calls one photograph North lift. An editor can change the wording without changing the photograph number.

## 1. Search one column

Open `revised.csv`. Cover the right column. Find 17 on the left and uncover only that row. In this series the editor keeps the same number on a photograph across editions.

![ID 17 is beside North lift in the revised guide.](../../../assets/illustrations/office-video/bookmark-find-the-print-desk.png)

## 2. Save `find-the-print.c`

Use the [practice folder and support files](00-files.md). Use [the reader files](00-files.md#album-fileh).

```c
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    struct Album book = {0};
    size_t line;
    if (load_album("revised.csv", &book, &line) != READ_OK) {
        puts("Check the revised file");
        return 1;
    }
    int saved = 17;
    const struct Picture *found = album_find(&book, saved);
    if (found)
        printf("Photo %d  %s\n", found->id, found->title);
    else
        puts("No such photo in this edition");
    release_album(&book);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra find-the-print.c album-file.c album.c csv-picture.c record.c -o find-the-print.exe
.\find-the-print.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra find-the-print.c album-file.c album.c csv-picture.c record.c -o find-the-print
./find-the-print
```

## 4. Check the result

Compare your terminal with this example.

```text
Photo 17  North lift
```

`album_find` examines the picture numbers one at a time. When it finds the number it returns a pointer to the record inside the open album. If there is no match it returns `NULL`. The arrow in `found->title` follows the pointer and reads the title. Use it only inside the branch where a record was found.

![17 returned a picture. The search for 999 returned none.](../../../assets/illustrations/office-video/bookmark-find-the-print-result.png)

## 5. Try one change

Ask for 999. It is a permitted number but this guide has no such picture. Then try 68. It belongs to a new picture called Lift. Why would searching for the old caption alone have been misleading?

[Previous](03-read-a-mark.md) · [Next](05-return-a-page.md) · [Course contents](index.md) · [Office conversation 276](../../../videos/scripts/meet-umicom/276-find-the-print.md)

-->
