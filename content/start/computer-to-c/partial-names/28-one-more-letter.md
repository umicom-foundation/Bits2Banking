<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/28-one-more-letter.md

PURPOSE:
Repeat a search against the original list when letters are added or taken away.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Refine a search and broaden it again

Start with the letter e. Look at [today’s names](00-files.md#visit-namestxt) and count every label that contains one. Remember that side ends with e. There may be more matches than you expect.

## 1. Trace the search one line at a time

Each string in the array below represents the text after an edit. In this demonstration the edits are already written out. The program has no live keyboard handler. Look at which list each call searches.

![Anywhere includes the last letter of side.](../../../assets/illustrations/office-video/find-one-more-letter-desk.png)

## 2. Save `one-more-letter.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "partial.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    if (load_shelf("visit-names.txt", &desk).result != SHELF_OK) return 1;

    const char *edits[] = {"e", "ea", "east l", "ea", "e"};
    struct Results results;
    for (size_t i = 0; i < 5; ++i) {
        if (find_labels(&desk, edits[i], ANYWHERE, &results) != SEARCHED)
            return 1;
        printf("[%s]  %zu\n", edits[i], results.count);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra one-more-letter.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o one-more-letter.exe
.\one-more-letter.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra one-more-letter.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o one-more-letter
./one-more-letter
```

## 4. Check the result

Compare your terminal with this example.

```text
[e]  3
[ea]  2
[east l]  1
[ea]  2
[e]  3
```

All five requests start from `desk`. That is why the shorter request can bring back the ramp. A search through just the last answer would have lost that possibility. Scanning the four names again keeps the behaviour easy to predict.

![Look in the original list after every edit.](../../../assets/illustrations/office-video/find-one-more-letter-result.png)

## 5. Try one change

Change `ANYWHERE` to `AT_START`. Predict `2, 2, 1, 2, 2`. Explain the difference using the position of the e in side.

[Previous](27-clear-old-answers.md) · [Next](29-finish-the-start.md) · [Course contents](index.md) · [Office conversation 380](../../../videos/scripts/meet-umicom/380-one-more-letter.md)
