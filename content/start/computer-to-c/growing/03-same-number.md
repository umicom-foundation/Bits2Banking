<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/03-same-number.md

PURPOSE:
Explain why a repeated ID deserves a different reply from a new picture on a full sheet.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
