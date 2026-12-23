<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/07-missing-print.md

PURPOSE:
Distinguish an unavailable listing from a missing prompt in a readable one.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Distinguish a missing statement from a file error

In `without-prompt.txt` the first output call has been left out. Search for the original prompt, then try a filename that does not exist in your practice folder.

## 1. Check the file before the search

The program first reads the original and the requested listing. If either read fails, it reports an input problem. A search result is meaningful only after both reads succeed.

![Decide which question to ask. No matching statement              Prompt absent](../../../assets/illustrations/c-workshop/score-series/mark-07-trace.svg)

## 2. Read `absent-statement.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c)

Input for this exercise · [average-before.txt](../../../labs/native/score-series/average-before.txt) · [without-prompt.txt](../../../labs/native/score-series/without-prompt.txt)

Save [absent-statement.c](../../../labs/native/score-series/absent-statement.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "listing.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    struct listing before, candidate;
    if (argc != 2 || !read_listing("average-before.txt", &before) ||
        !read_listing(argv[1], &candidate)) {
        puts("Check the two inputs");
        return 2;
    }
    const char *key = line_at(&before, 6);
    if (!key)
        return 2;
    size_t number;
    switch (find_text(&candidate, key, &number)) {
    case UNIQUE:    printf("Prompt on line %zu\n", number); return 0;
    case ABSENT:    puts("Prompt absent"); return 1;
    case AMBIGUOUS: puts("Prompt repeated"); return 1;
    }
    return 2;
}
```

The `switch` gives separate messages for a unique match, no match and a repeated match. A readable file with no prompt returns 1. A problem with the arguments or input files returns 2.

## 3. Build and check the result

Choose one terminal in the folder containing `absent-statement.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra absent-statement.c bounded.c listing.c -o absent-statement.exe
.\absent-statement.exe without-prompt.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra absent-statement.c bounded.c listing.c -o absent-statement
./absent-statement without-prompt.txt
echo $?
```

![Compare the outcomes. Prompt absent](../../../assets/illustrations/c-workshop/score-series/mark-07-result.svg)

Pass `average-before.txt` as the argument. Expect line 6 and status 0. Next omit the filename entirely and check for status 2. Read the status immediately after each command.

[Practice guide](../../../simple-steps/recover-a-bookmark.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](06-read-the-changes.md) · [Episode 279](../../../videos/scripts/meet-umicom/279-missing-print.md) · [Next](08-which-guide.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish a successful search with no match from a guide that could not be read.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Tell an absent photo from an unreadable guide

The pocket guide has only four photographs. A copy made for a small display has been rejected because it repeats a number. Can you tell a visitor which one leaves out the north lift?

## 1. Find out what you can check

Read `pocket-guide.csv` from beginning to end. There is no 17. Next, look at `repeat-id.csv`. The same number appears against different pictures. The reader will refuse the second file before you can search it.

![Two different photographs occupy page 3 in the two editions.](../../../assets/illustrations/office-video/bookmark-missing-print-desk.png)

## 2. Save `missing-print.c`

Use the [practice folder and support files](00-files.md). Open [the bookmark helper](00-files.md#photo-markh).

```c
#include "photo-mark.h"
#include "album-file.h"
#include <stdio.h>

static void answer(const char *file, int id)
{
    struct Album book = {0};
    struct PhotoMark mark;
    size_t line;
    enum AlbumRead result = load_album(file, &book, &line);
    printf("%s  ", file);
    if (result != READ_OK) {
        printf("Cannot search  %s\n", album_message(result));
    } else if (locate_print(&book, id, &mark)) {
        printf("Page %zu\n", mark.page);
    } else {
        puts("Not in this edition");
    }
    release_album(&book);
}

int main(void)
{
    answer("revised.csv", 17);
    answer("pocket-guide.csv", 17);
    answer("repeat-id.csv", 17);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra missing-print.c photo-mark.c album-file.c album.c csv-picture.c record.c -o missing-print.exe
.\missing-print.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra missing-print.c photo-mark.c album-file.c album.c csv-picture.c record.c -o missing-print
./missing-print
```

## 4. Check the result

Compare your terminal with this example.

```text
revised.csv  Page 3
pocket-guide.csv  Not in this edition
repeat-id.csv  Cannot search  Repeated number
```

The first branch deals with a failed read. Only a complete guide gets to the next question. A missing ID in the short edition says nothing about the original print. This example is a demonstration of all three replies. It finishes after printing them.

![The rejected proof has no reliable search result.](../../../assets/illustrations/office-video/bookmark-missing-print-result.png)

## 5. Try one change

Replace the third filename with a name you know is absent. It should say Cannot search followed by Check file access. Now ask for 42 in the pocket guide. It should be on page 3 of that edition.

[Previous](06-read-the-changes.md) · [Next](08-which-guide.md) · [Course contents](index.md) · [Office conversation 279](../../../videos/scripts/meet-umicom/279-missing-print.md)

-->
