<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/03-same-number.md

PURPOSE:
Check an original position before reporting the remaining array space.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check for a repeated position

Request position 1 in the original three-element array. Now request position 4. There is no free element for either request. Why might you want two different answers?

## 1. Choose which condition to check first

We want to report an existing position even when the array is full. Search the used elements first. If the position is present, return immediately. Only a new position needs another element.

![Follow the two requests. Request 1      found at index 1](../../../assets/illustrations/c-workshop/score-series/grow-03-trace.svg)

## 2. Read `duplicate-first.c`

Save [duplicate-first.c](../../../labs/native/score-series/duplicate-first.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

struct result {
    int position;
    int score;
};

static const char *check(const struct result *rows, size_t count,
                         size_t capacity, int position)
{
    for (size_t i = 0; i < count; ++i)
        if (rows[i].position == position)
            return "Already present";
    return count < capacity ? "Room" : "Full";
}

int main(void)
{
    struct result rows[] = {{3, 33}, {1, 72}, {2, 73}};
    puts(check(rows, 3, 3, 1));
    puts(check(rows, 3, 3, 4));
    return 0;
}
```

The first 3 in each call tells `check` how many elements to inspect. The second 3 gives the capacity. The final number is the requested position. This example assumes that the supplied count and capacity describe the actual array.

## 3. Build and check the result

Choose one terminal in the folder containing `duplicate-first.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra duplicate-first.c -o duplicate-first.exe
.\duplicate-first.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra duplicate-first.c -o duplicate-first
./duplicate-first
echo $?
```

![Check both answers. Already present](../../../assets/illustrations/c-workshop/score-series/grow-03-result.svg)

Try position 2. Expect `Already present`. Then declare `rows[4]` and change only the capacity argument in both calls to 4. Leave the count at 3. Position 4 should now give `Room`. If position 1 gives `Full`, check which condition ran first.

[Practice guide](../../../simple-steps/add-a-fifth-picture.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](02-last-place.md) · [Episode 203](../../../videos/scripts/meet-umicom/203-same-number.md) · [Next](04-accept-photo.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Explain why a repeated ID deserves a different reply from a new picture on a full sheet.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Recognise a repeated picture number

Reception sends two requests. One repeats picture 17. The other introduces picture 21. There’s no spare space. The reply matters because only one request needs another page.

## 1. Compare the incoming numbers

Use your finger to look for 17 in `walk.csv`. Then look for 21. We want the program to finish the search before it decides whether we need more space. The title alone cannot identify a photograph.

![The same ID arrives twice with different titles.](../../../assets/illustrations/office-video/album-same-number-desk.png)

## 2. Save `same-number.c`

Use the [practice folder and support files](00-files.md). Check the supporting files named in the command before you compile.

```c
#include "csv-sheet.h"
#include <string.h>

static void check(const struct Sheet *book, struct Picture incoming)
{
    const struct Picture *old = find_id(book, incoming.id);
    if (old != NULL) {
        if (strcmp(old->title, incoming.title) == 0)
            puts("Already listed");
        else
            puts("Check the title");
    } else if (book->count >= PLACES) {
        puts("Needs another place");
    } else {
        puts("Room to add");
    }
}

int main(void)
{
    struct Sheet book;
    if (load_csv_sheet("walk.csv", &book) != 0) return 1;
    check(&book, (struct Picture){17, "Lift"});
    check(&book, (struct Picture){17, "Side ramp"});
    check(&book, (struct Picture){21, "Side ramp"});
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra same-number.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o same-number.exe
.\same-number.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra same-number.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o same-number
./same-number
```

## 4. Check the result

Compare your terminal with this example.

```text
Already listed
Check the title
Needs another place
```

`find_id` returns a pointer to the matching record or `NULL` when there’s no match. Only use `old->title` in the first case. `strcmp` returns zero when the two strings agree. The function only reports what it found.

![The first request is a repeat, the second needs review and the third needs space.](../../../assets/illustrations/office-video/album-same-number-result.png)

## 5. Try one change

Change the final title to `Lift` but keep the number 21. Expect `Needs another place` again. Different photographs can have the same title. This program treats their numbers as their identity.

[Previous](02-last-place.md) · [Next](04-accept-photo.md) · [Course contents](index.md) · [Office conversation 203](../../../videos/scripts/meet-umicom/203-same-number.md)

-->
