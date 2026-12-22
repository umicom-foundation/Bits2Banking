<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/19-check-the-set.md

PURPOSE:
Collect missing photo numbers before deciding whether to print.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check that every requested print has a caption

You need four captions from a guide with ten photographs. Counting ten pages tells you nothing about which four are there. A missing number on the last request would leave you with an incomplete set.

## 1. Make a short list

Compare these numbers with `revised.csv`. Put a tick beside 8, 44, 30 and 99 if you can find them. Leave a gap where you are unsure. Check by number even if you recognise a caption.

![The guide has captions for 8, 44 and 30. It has no entry for 99.](../../../assets/illustrations/office-video/match-check-the-set-desk.png)

## 2. Save `check-the-set.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    int wanted[] = {8, 44, 30, 99};
    size_t count = sizeof wanted / sizeof wanted[0];
    struct Album book = {0};
    size_t line;
    enum AlbumRead status = load_album("revised.csv", &book, &line);
    if (status != READ_OK) {
        puts(album_message(status));
        return 1;
    }
    size_t missing = 0;
    for (size_t i = 0; i < count; ++i) {
        if (!album_find(&book, wanted[i])) {
            printf("Missing photo %d\n", wanted[i]);
            ++missing;
        }
    }
    release_album(&book);
    printf("Found %zu of %zu\n", count - missing, count);
    return missing ? 1 : 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra check-the-set.c album-file.c album.c csv-picture.c record.c -o check-the-set.exe
.\check-the-set.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra check-the-set.c album-file.c album.c csv-picture.c record.c -o check-the-set
./check-the-set
```

## 4. Check the result

Compare your terminal with this example.

```text
Missing photo 99
Found 3 of 4
```

This first run deliberately reports a problem and returns 1. The loop keeps checking after a miss so that you can investigate all the gaps in one visit. The count is for requests. Asking for the same number twice would count two requests.

![The report identifies photo 99 as the missing request.](../../../assets/illustrations/office-video/match-check-the-set-result.png)

## 5. Try one change

Try 98 and 99 as the last two requests. Expect two messages. Then use the four verified numbers from the previous lesson. You should see `Found 4 of 4` and a successful exit status.

[Previous](18-compare-the-label.md) · [Next](20-caption-the-report.md) · [Course contents](index.md) · [Office conversation 479](../../../videos/scripts/meet-umicom/479-check-the-set.md)
