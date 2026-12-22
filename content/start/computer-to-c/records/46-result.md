<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/46-result.md

PURPOSE:
Use result codes to distinguish no match, bad input and an unreadable catalogue.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Tell an empty result from a failed search

A search for picture 7 returns no photograph. Did the program finish reading the file? Did it recognise the request? You need to know both before concluding that 7 is missing.

![The tool distinguishes a successful match, no match, invalid input and file trouble.](../../../assets/illustrations/office-video/query-states.png)

## 1. Read the result code

Use [catalogue](45-catalogue.md), [exhibit.csv](33-csv-picture.md) and [conflict.csv](36-csv-load.md). Ask the terminal for the result immediately after each command.

**PowerShell 7**

```powershell
.\catalogue.exe exhibit.csv id 7
$LASTEXITCODE
.\catalogue.exe conflict.csv id 5
$LASTEXITCODE
```

**Ubuntu Bash**

```bash
./catalogue exhibit.csv id 7
echo "$?"
./catalogue conflict.csv id 5
echo "$?"
```

![A missing picture returns 1 while an invalid file returns 3.](../../../assets/illustrations/office-video/query-exit.png)

The names in `enum SearchStatus` start at zero and increase by one. These meanings belong to our catalogue program.

| Code | What you know | What to do |
| --- | --- | --- |
| 0 | At least one match was found | Read the listed pictures |
| 1 | The file was checked and nothing matched | Check your search term |
| 2 | The command was incomplete or invalid | Check the arguments |
| 3 | The file could not be loaded | Read the message about the file |

## 2. Check the search decisions separately

Save `check-query.c` beside the other examples. The list is already in memory. This isolates the search logic from file problems. The last two numbers in each test row are the expected array positions, starting at zero. Only positions within the expected count matter.

```c
#include "query.h"
#include <stdio.h>

int main(void)
{
    const struct Sheet list = {{{5, "Bay 2"}, {8, "East, door"},
                                {12, "Door \"A\""}}, 3};
    const struct {
        const char *mode;
        const char *term;
        enum SearchStatus expected;
        size_t count;
        size_t first;
        size_t second;
    } cases[] = {
        {"id", "8", FOUND, 1, 1, 0},
        {"id", "7", NO_MATCH, 0, 0, 0},
        {"id", "8x", BAD_QUERY, 0, 0, 0},
        {"id", "08", BAD_QUERY, 0, 0, 0},
        {"title", "Bay 2", FOUND, 1, 0, 0},
        {"title", "bay 2", NO_MATCH, 0, 0, 0},
        {"contains", "door", FOUND, 2, 1, 2},
        {"contains", "DOOR", FOUND, 2, 1, 2},
        {"contains", "", BAD_QUERY, 0, 0, 0},
        {"contains", " ", BAD_QUERY, 0, 0, 0},
        {"number", "8", BAD_QUERY, 0, 0, 0}
    };
    size_t count = sizeof cases / sizeof cases[0];
    size_t failed = 0;
    for (size_t i = 0; i < count; ++i) {
        struct Query query;
        struct Matches hits = {0};
        enum SearchStatus result = BAD_QUERY;
        if (make_query(cases[i].mode, cases[i].term, &query)) {
            result = select_pictures(&list, &query, &hits);
        }
        if (result != cases[i].expected || hits.count != cases[i].count ||
            (hits.count > 0 && hits.index[0] != cases[i].first) ||
            (hits.count > 1 && hits.index[1] != cases[i].second)) {
            printf("Check search %zu\n", i + 1);
            ++failed;
        }
    }
    printf("%zu searches, %zu failed\n", count, failed);
    return failed != 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra check-query.c query.c -o check-query.exe
.\check-query.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra check-query.c query.c -o check-query
./check-query
```

Look for `11 searches, 0 failed`. Why is code 3 absent from the table of C cases? No file is opened by this check. The earlier command using `conflict.csv` covers that separate path.

**Try one last change.** In case seven exchange the two expected positions. Rebuild. The count is still two, but the order should fail. Put the positions back and check again.

[Previous](45-catalogue.md) · [Next · Search the list](../../../simple-steps/search-picture-list.md) · [Course contents](index.md)

[Read the office conversation for episode 162](../../../videos/scripts/meet-umicom/162-nothing-found.md) · [Picture record reference](../../../wiki/picture-records.md)

[Continue · Choose between two matches](47-same-title.md)
