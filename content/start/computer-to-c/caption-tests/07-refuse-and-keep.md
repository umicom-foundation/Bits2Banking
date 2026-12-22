<!--
Umicom Bits2Banking
File: content/start/computer-to-c/caption-tests/07-refuse-and-keep.md

PURPOSE:
Check the reason, file line and preserved records in a single exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Test a failed replacement against a separate copy

The old album still has four photographs after an unsuccessful replacement. A count of four does not tell us whether the words or the order changed. Keep a separate copy of the original records and compare them after the refusal.

## 1. Read the starting file twice

Use `approved-prints.csv` for both reads. Each successful call gives its own album. Assigning one `struct Album` directly to the other would copy a pointer and leave both using the same storage. Find the second 44 in `repeated-photo.csv`. Include the heading when counting the lines.

![The original and active albums are loaded separately.](../../../assets/illustrations/office-video/test-refuse-and-keep-desk.png)

## 2. Save `refuse-and-keep.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    struct Album original = {0}, active = {0};
    size_t line;
    if (load_album("approved-prints.csv", &original, &line) != READ_OK ||
        load_album("approved-prints.csv", &active, &line) != READ_OK) {
        puts("Check approved-prints.csv");
        release_album(&original);
        release_album(&active);
        return 1;
    }

    enum AlbumRead result = load_album("repeated-photo.csv", &active, &line);
    int kept = same_album(&original, &active);
    printf("%s  Line %zu  Unchanged %d\n", album_message(result), line, kept);
    int ok = result == DUPLICATE_PHOTO && line == 4 && kept;
    release_album(&original);
    release_album(&active);
    puts(ok ? "PASS  Refused and kept" : "FAIL  Check the replacement");
    return ok ? 0 : 1;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra refuse-and-keep.c album-file.c album.c csv-picture.c record.c -o refuse-and-keep.exe
.\refuse-and-keep.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra refuse-and-keep.c album-file.c album.c csv-picture.c record.c -o refuse-and-keep
./refuse-and-keep
```

## 4. Check the result

Compare your terminal with this example.

```text
Repeated number  Line 4  Unchanged 1
PASS  Refused and kept
```

This check involves the file reader and the comparison together. We check the precise refusal, its line number and every previous record. A missing file also prevents a replacement. It must never be mistaken for a successful duplicate check.

![The duplicate must be found on line four and leave the previous album unchanged.](../../../assets/illustrations/office-video/test-refuse-and-keep-result.png)

## 5. Try one change

Change the replacement filename in a practice copy to a name that does not exist in your folder. The program should report a file access problem and line 0. Why should the overall test fail even if the records stayed the same?

[Previous](06-turn-the-pair.md) · [Next](08-caption-checks.md) · [Course contents](index.md) · [Office conversation 499](../../../videos/scripts/meet-umicom/499-refuse-and-keep.md)
