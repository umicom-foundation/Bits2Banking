<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/32-check-positions.md

PURPOSE:
Compare the outcome, length and complete ID order for six small proofs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the edges of the list

Two guides can have three pages each and show different pictures. Give the reviewer the expected picture numbers in order. That lets the program spot a missing lift even if the count is right.

## 1. Write down the order you expect

Cover the answers in the right column. If we hold picture 8, which three pictures should remain? Now try a guide with just one picture. Decide what ought to happen if someone asks for that same picture a second time.

![Removing 8 should leave 12, 5 and 17 in that order.](../../../assets/illustrations/office-video/album-check-positions-desk.png)

## 2. Save `check-positions.c`

Use the [practice folder and support files](00-files.md). Include [the two short proof files](26-short-proof.md).

```c
#include "csv-sheet.h"
#include "short-proof.h"

struct Case {
    size_t start;
    int id;
    int result;
    size_t left;
    int order[PLACES];
};

int main(void)
{
    struct Sheet original;
    if (load_csv_sheet("walk.csv", &original) != 0 ||
        original.count != PLACES) return 1;
    const struct Case cases[] = {
        {4, 12, 1, 3, {5, 8, 17}},
        {4,  8, 1, 3, {12, 5, 17}},
        {4, 17, 1, 3, {12, 5, 8}},
        {4, 42, 0, 4, {12, 5, 8, 17}},
        {1, 12, 1, 0, {0}},
        {0, 12, 0, 0, {0}}
    };
    int failed = 0;
    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        const struct Case *test = &cases[i];
        struct Sheet draft = original;
        struct Cut held;
        draft.count = test->start;
        int result = set_aside(&draft, test->id, &held);
        int ok = result == test->result && draft.count == test->left;
        if (ok && result == 1)
            ok = held.picture.id == test->id;
        for (size_t j = 0; ok && j < test->left; ++j)
            ok = draft.items[j].id == test->order[j];
        printf("Case %zu  %s\n", i + 1, ok ? "OK" : "CHECK");
        if (!ok) failed = 1;
    }
    return failed;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra check-positions.c short-proof.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o check-positions.exe
.\check-positions.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra check-positions.c short-proof.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o check-positions
./check-positions
```

## 4. Check the result

Compare your terminal with this example.

```text
Case 1  OK
Case 2  OK
Case 3  OK
Case 4  OK
Case 5  OK
Case 6  OK
```

Each row describes a fresh copy. The last two rows use only the first picture and then no active pictures. The zero in braces fills unused array cells. When `left` is zero, the comparison loop reads none of them. The program checks the picture numbers, not the text of each caption.

![One successful cut and one unsuccessful search both end at zero pictures.](../../../assets/illustrations/office-video/album-check-positions-result.png)

## 5. Try one change

Change the expected order in the second row to `{12, 17, 5}`. Rebuild and predict which line changes. If case 2 still says OK, check the folder and the build messages. Put the correct order back when you finish.

[Previous](31-put-it-back.md) · [Next](../../../simple-steps/reuse-a-place.md) · [Course contents](index.md) · [Office conversation 230](../../../videos/scripts/meet-umicom/230-check-positions.md)

[Next project · Find a photograph by title](33-reception.md)
