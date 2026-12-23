<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/47-check-captions.md

PURPOSE:
Compare every returned occurrence with a direct scan of the original calls.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a binary search against a direct scan

Use the original call list to check the search index. Two matches alone would not reveal a repeated or incorrect call number. Compare each answer in the order it occurs in the source.

## 1. Use two ways to find the answer

The ordered index supplies a range. A separate loop reads the original calls from beginning to end. Each matching source entry must have the same number and name as the next entry in the range. The two methods should finish with no entries left over.

![Compare every result. Changed range     printf at calls 1 and 1](../../../assets/illustrations/c-workshop/score-series/grow-47-trace.svg)

## 2. Read `check-call-search.c`

Save these supporting files in the same folder. [call-index.h](../../../labs/native/score-series/call-index.h) and [call-index.c](../../../labs/native/score-series/call-index.c) · [name-range.h](../../../labs/native/score-series/name-range.h) and [name-range.c](../../../labs/native/score-series/name-range.c)

Save [check-call-search.c](../../../labs/native/score-series/check-call-search.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "name-range.h"
#include <stdio.h>
#include <string.h>

static int agrees(const struct call *sorted, const char *name)
{
    size_t first = first_at_least(sorted, CALL_COUNT, name);
    size_t end = first_after(sorted, CALL_COUNT, name);
    if (first > end || end > CALL_COUNT)
        return 0;
    size_t next = first;
    for (size_t i = 0; i < CALL_COUNT; ++i) {
        if (strcmp(calls[i].name, name) != 0)
            continue;
        if (next == end || sorted[next].number != calls[i].number ||
            strcmp(sorted[next].name, name) != 0)
            return 0;
        ++next;
    }
    return next == end;
}

int main(void)
{
    const char *queries[] = {"fgets", "printf", "puts", "scanf", "strlen"};
    struct call sorted[CALL_COUNT];
    index_calls(calls, CALL_COUNT, sorted);
    int failures = 0;
    for (size_t i = 0; i < sizeof queries / sizeof queries[0]; ++i) {
        int ok = agrees(sorted, queries[i]);
        printf("%s: %s\n", queries[i], ok ? "agree" : "different");
        failures += !ok;
    }
    return failures != 0;
}
```

The five requests cover a repeated name, a single name and absent names before, between and after the stored names. Those positions assume the ASCII-compatible ordering used in these examples. An agreement for a missing name means both searches found no calls.

## 3. Build and check the result

Choose one terminal in the folder containing `check-call-search.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra check-call-search.c call-index.c name-range.c -o check-call-search.exe
.\check-call-search.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra check-call-search.c call-index.c name-range.c -o check-call-search
./check-call-search
echo $?
```

![Check the five requests. printf: agree](../../../assets/illustrations/c-workshop/score-series/grow-47-result.svg)

In a practice copy put `sorted[1].number = 1;` immediately after `index_calls`. The two `printf` entries now have the same number. Expect `printf: different` and status 1. Restore the original code before continuing.

[Practice guide](../../../simple-steps/locate-every-caption.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](46-both-edges.md) · [Episode 243](../../../videos/scripts/meet-umicom/243-check-captions.md) · [Next](../lookup/index.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare the ordered page and picture IDs from a search with a separate pass through the guide.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
