<!--
Umicom Bits2Banking
File: content/start/computer-to-c/caption-tests/08-caption-checks.md

PURPOSE:
Compare file results with independent predictions and report each mistake by name.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Run a set of caption checks from one program

You now have a small collection of problems you can recognise. Give each reply a place in a table. One command will check them all and tell you which file to investigate.

## 1. Predict the five rows

Read `approved-prints.csv`. For each reply write down the counts for missing, extra and changed wording. Finally ask whether the records are in the same order. The first row uses the approved file itself. The last row uses a file that must be refused on line 4.

![The returned labels have one missing, one extra, one wording change and a different order.](../../../assets/illustrations/office-video/test-caption-checks-desk.png)

## 2. Save `caption-checks.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "album-file.h"
#include "check-labels.h"
#include <stdio.h>

struct Check {
    const char *file;
    struct Differences expected;
    int ordered;
};

static int review(const struct Album *note, const struct Check *test)
{
    struct Album reply = {0};
    size_t line;
    enum AlbumRead read = load_album(test->file, &reply, &line);
    if (read != READ_OK) {
        printf("FAIL  %s  %s  Line %zu\n", test->file, album_message(read), line);
        return 0;
    }
    struct Differences d = check_labels(note, &reply);
    int ordered = same_album(note, &reply);
    release_album(&reply);
    struct Differences e = test->expected;
    int ok = d.missing == e.missing && d.extra == e.extra &&
             d.wording == e.wording && ordered == test->ordered;
    printf("%s  %s\n", ok ? "PASS" : "FAIL", test->file);
    if (!ok) {
        printf("Expected %zu %zu %zu %d\n", e.missing, e.extra,
               e.wording, test->ordered);
        printf("Received %zu %zu %zu %d\n", d.missing, d.extra,
               d.wording, ordered);
    }
    return ok;
}

int main(void)
{
    const struct Check tests[] = {
        {"approved-prints.csv", {0, 0, 0}, 1},
        {"printer-order.csv",   {0, 0, 0}, 0},
        {"returned-labels.csv", {1, 1, 1}, 0},
        {"extra-label.csv",     {0, 1, 0}, 0}
    };
    struct Album note = {0};
    size_t line;
    enum AlbumRead status = load_album("approved-prints.csv", &note, &line);
    if (status != READ_OK) {
        printf("Cannot prepare approval sheet  %s\n", album_message(status));
        return 1;
    }
    size_t failed = 0;
    for (size_t i = 0; i < sizeof tests / sizeof tests[0]; ++i)
        if (!review(&note, &tests[i])) ++failed;
    release_album(&note);

    /* This file must fail during import. It cannot be compared
       with the sheet as if it held a readable list. */
    struct Album invalid = {0};
    status = load_album("repeated-photo.csv", &invalid, &line);
    int refused = status == DUPLICATE_PHOTO && line == 4;
    release_album(&invalid);
    printf("%s  repeated-photo.csv\n", refused ? "PASS" : "FAIL");
    if (!refused) {
        printf("Expected repeated number on line 4. Received %s on line %zu\n",
               album_message(status), line);
        ++failed;
    }
    printf("Failed checks %zu\n", failed);
    return failed ? 1 : 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra caption-checks.c check-labels.c album-file.c album.c csv-picture.c record.c -o caption-checks.exe
.\caption-checks.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra caption-checks.c check-labels.c album-file.c album.c csv-picture.c record.c -o caption-checks
./caption-checks
```

## 4. Check the result

Compare your terminal with this example.

```text
PASS  approved-prints.csv
PASS  printer-order.csv
PASS  returned-labels.csv
PASS  extra-label.csv
PASS  repeated-photo.csv
Failed checks 0
```

Each readable reply has a fresh album. The final file has a different rule, so we check the reason for refusing it separately. The program returns 1 if any prediction was wrong. A pass on `returned-labels.csv` means the program detected all three expected problems. It would still be wrong to print that reply.

![All five tests expect different behaviour. Passing does not approve every file for printing.](../../../assets/illustrations/office-video/test-caption-checks-result.png)

## 5. Try one change

In a copy of the program, predict zero extra photos for `extra-label.csv`. Recompile and look for the one failing line and the two rows of figures underneath. Does the check for the repeated number still run? Restore your prediction and repeat.

[Previous](07-refuse-and-keep.md) · [Next](../../../simple-steps/test-the-caption-checker.md) · [Course contents](index.md) · [Office conversation 500](../../../videos/scripts/meet-umicom/500-caption-checks.md)

[Next · Find the first changed line](../compare-lines/01-which-line.md)
