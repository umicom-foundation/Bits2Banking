<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/44-one-answer.md

PURPOSE:
Use a name-only comparator for a binary search and handle an absent name.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Ask bsearch for one matching call

Give the C library a name and an array ordered by name. Both call 1 and call 3 are valid answers for `printf`. Which result can the program promise?

## 1. Match the key to a record

The first comparator argument points to the search text. The second points to a structure. Compare the text with the name inside that structure. The sorted array groups all matching names together.

![Identify the valid answers. Valid answer      call 1 or call 3](../../../assets/illustrations/c-workshop/score-series/grow-44-trace.svg)

## 2. Read `one-call.c`

Save these supporting files in the same folder. [call-index.h](../../../labs/native/score-series/call-index.h) and [call-index.c](../../../labs/native/score-series/call-index.c)

Save [one-call.c](../../../labs/native/score-series/one-call.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "call-index.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int compare_name(const void *key, const void *element)
{
    const char *name = key;
    const struct call *row = element;
    return strcmp(name, row->name);
}

int main(int argc, char **argv)
{
    if (argc != 2)
        return 2;
    struct call sorted[CALL_COUNT];
    index_calls(calls, CALL_COUNT, sorted);
    const struct call *match = bsearch(argv[1], sorted, CALL_COUNT,
                                       sizeof sorted[0], compare_name);
    if (match)
        printf("One match: %zu\n", match->number);
    else
        puts("No match");
    return 0;
}
```

The library returns a pointer to a match or a null pointer if none exists. When more than one element compares equal, C leaves the choice unspecified. Check the pointer before reading its call number.

## 3. Build and check the result

Choose one terminal in the folder containing `one-call.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra one-call.c call-index.c -o one-call.exe
.\one-call.exe printf
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra one-call.c call-index.c -o one-call
./one-call printf
echo $?
```

![Read one possible run. One match: 3](../../../assets/illustrations/c-workshop/score-series/grow-44-result.svg)

Search for `printf`. Either 1 or 3 is correct. Try `scanf` and expect 2. Try `puts` and expect `No match`. Repeating the same result on one computer does not establish a first-match guarantee.

[Practice guide](../../../simple-steps/locate-every-caption.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](43-caption-groups.md) · [Episode 240](../../../videos/scripts/meet-umicom/240-one-answer.md) · [Next](45-left-edge.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use bsearch to answer an existence question without assuming which equal entry it returns.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What a single search can tell you

A caller asks whether the guide contains a photograph of a lift. A second caller asks for the page numbers of all the lifts. Would one photograph answer both questions?

## 1. Read two different requests

Return to `two-lifts.csv` and make the index for those four pages. Cover one of the two Lift entries. You can still answer the first caller.

![One matching page answers the first question but leaves the second open.](../../../assets/illustrations/office-video/album-one-answer-desk.png)

## 2. Save `one-answer.c`

Use the [practice folder and support files](00-files.md). Include [the two lifts and caption index files](33-reception.md).

```c
#include "caption-index.h"
#include "csv-sheet.h"
#include <stdlib.h>
#include <string.h>

static int compare_title(const void *key, const void *entry)
{
    const char *wanted = key;
    const struct Slip *slip = entry;
    return strcmp(wanted, slip->picture.title);
}

int main(void)
{
    struct Sheet book;
    struct Slip list[PLACES];
    if (load_csv_sheet("two-lifts.csv", &book) != 0) return 1;
    if (!make_index(book.items, book.count, list, PLACES)) return 1;
    const struct Slip *hit = bsearch("Lift", list, book.count,
                                     sizeof list[0], compare_title);
    if (hit)
        printf("One example on page %zu\n", hit->page);
    else
        puts("No such caption");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra one-answer.c caption-index.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o one-answer.exe
.\one-answer.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra one-answer.c caption-index.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o one-answer
./one-answer
```

## 4. Check the result

Compare your terminal with this example.

```text
One example on page 4
```

Page 2 is also correct. A call to `bsearch` returns a pointer to a matching element or a null pointer if it finds none. The C library does not specify which matching element to return. A comparator is a function that tells the search how two values are ordered. The first comparator argument points to our search text. The second points to a slip. Our index is ordered by title, so comparing just titles is sufficient here.

![Two separate possible results show a page 2 match or a page 4 match.](../../../assets/illustrations/office-video/album-one-answer-result.png)

## 5. Try one change

Change `"Lift"` to `"Ramp"` in the call. Expect `No such caption`. Try `"West door"` next. Only page 1 can match that request.

[Previous](43-caption-groups.md) · [Next](45-left-edge.md) · [Course contents](index.md) · [Office conversation 240](../../../videos/scripts/meet-umicom/240-one-answer.md)

-->
