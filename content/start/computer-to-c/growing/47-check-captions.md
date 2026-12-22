<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/47-check-captions.md

PURPOSE:
Compare the ordered page and picture IDs from a search with a separate pass through the guide.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the answer against the original guide

One printout says pages 2 and 4. Another says pages 2 and 2. They both have two entries. How would you catch the mistake before either went to reception?

## 1. Write your own expected answer

Open `two-lifts.csv` in its original order. Cover the sorted index. Find Lift and note its page numbers and IDs. Repeat with East entry, West door and a title you cannot find. Use this independent list to check the index search.

![Both reports have two lines. The second gives the wrong page for picture 17.](../../../assets/illustrations/office-video/album-check-captions-desk.png)

## 2. Save `check-captions.c`

Use the [practice folder and support files](00-files.md). Include [both caption range files](40-find-captions.md) with [the original index and data](33-reception.md).

```c
#include "csv-sheet.h"
#include "caption-range.h"
#include <string.h>

static int agrees(const struct Sheet *book, const struct Slip *list,
                  const char *wanted)
{
    struct Matches group = caption_range(list, book->count, wanted);
    if (group.first > group.stop || group.stop > book->count) return 0;
    size_t next = group.first;
    for (size_t i = 0; i < book->count; ++i) {
        if (strcmp(book->items[i].title, wanted) != 0) continue;
        if (next == group.stop || list[next].page != i + 1 ||
            list[next].picture.id != book->items[i].id) return 0;
        ++next;
    }
    return next == group.stop;
}

int main(void)
{
    struct Sheet book;
    struct Slip list[PLACES];
    if (load_csv_sheet("two-lifts.csv", &book) != 0) return 1;
    if (!make_index(book.items, book.count, list, PLACES)) return 1;
    const char *queries[] = {"Arch", "East entry", "Lift", "Ramp",
                             "West door", "Yard"};
    int failed = 0;
    for (size_t i = 0; i < sizeof queries / sizeof queries[0]; ++i) {
        int ok = agrees(&book, list, queries[i]);
        printf("%s  %s\n", queries[i], ok ? "OK" : "CHECK");
        if (!ok) failed = 1;
    }
    return failed;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra check-captions.c caption-range.c caption-index.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o check-captions.exe
.\check-captions.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra check-captions.c caption-range.c caption-index.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o check-captions
./check-captions
```

## 4. Check the result

Compare your terminal with this example.

```text
Arch  OK
East entry  OK
Lift  OK
Ramp  OK
West door  OK
Yard  OK
```

OK means that both methods returned the same pages and IDs. For Arch, Ramp and Yard that means no pages. The sorted entries for one title are in page order, so each match from the original file should agree with the next slip. The final comparison checks that no extra slips remain. This checks the reported pages. It cannot tell whether an absent word was assigned the right empty position.

![Two empty answers agree. A wrong page produces CHECK.](../../../assets/illustrations/office-video/album-check-captions-result.png)

## 5. Try one change

In a separate copy, insert `list[2].page = 2;` just after the call to `make_index` succeeds. Leave the titles and data file alone. Rebuild. Only Lift should say CHECK. Explain how the number of matches could still be two.

[Previous](46-both-edges.md) · [Next](../../../simple-steps/locate-every-caption.md) · [Course contents](index.md) · [Office conversation 243](../../../videos/scripts/meet-umicom/243-check-captions.md)

[Next · Where would a missing heading go?](../lookup/01-missing-position.md)
