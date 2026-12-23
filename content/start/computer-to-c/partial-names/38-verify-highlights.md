<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/38-verify-highlights.md

PURPOSE:
Check match positions and a missing substring before marking text.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the position of a highlight

**Can the count be right and the highlight wrong?**

## 1. Predict a position for each name

Write `input`, `output` and `prompt` on separate lines. Look for `put` and count the bytes before the p in each successful match. Use minus one in this test table when there's no match.

![Mark the start of put. output     o u t p u t](../../../assets/illustrations/c-workshop/score-series/fragment-38-trace.svg)

## 2. Read `check-offsets.c`

Save [check-offsets.c](../../../labs/native/score-series/check-offsets.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct test { const char *name; int offset; };
    const struct test cases[] = {{"input", 2}, {"output", 3}, {"prompt", -1}};
    int failed = 0;
    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        const char *s = cases[i].name;
        const char *hit = strstr(s, "put");
        int offset = hit ? (int)(hit - s) : -1;
        printf("%s %d\n", s, offset);
        if (offset != cases[i].offset)
            failed = 1;
    }
    return failed;
}
```

A successful `strstr` gives a pointer into the same string. Only then do we subtract the start address. The small offsets in this fixed example fit in an `int`. The other branch supplies the special value minus one.

## 3. Build and check the result

Choose one terminal in the folder containing `check-offsets.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra check-offsets.c -o check-offsets.exe
.\check-offsets.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra check-offsets.c -o check-offsets
./check-offsets
echo $?
```

**Expected result**

![Check the offsets. output 3](../../../assets/illustrations/c-workshop/score-series/fragment-38-result.svg)

Expect two, three and minus one. The last value means the search failed. Never use that value as an index.

**Try it yourself.** Change the expected position for `output` from three to two. The printed positions should stay the same but the program should return one. Restore three and check the status again. A count alone wouldn't catch that error.

[Practice guide](../../../simple-steps/choose-a-bookmark.md) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](37-count-the-replies.md) · [Episode 390](../../../videos/scripts/meet-umicom/390-verify-highlights.md) · [Next](39-two-readers.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare each ordered answer with a photo number and a character position.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check the photo and the highlight after sorting

A list can have four rows in the right order and still show the brackets in the wrong place. Check the saved starting positions while you check the order.

## 1. Count from zero

Write `bay lift`. Number the letters from 0 and give the space a number too. The l in lift is at 4. Repeat with `north lift`. The l is at 6. The complete name `lift` goes first in our viewer.

![The space is at position 3. The l is at 4.](../../../assets/illustrations/office-video/find-verify-highlights-desk.png)

## 2. Save `verify-highlights.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "result-order.h"
#include "shelf-file.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Results menu;
    if (load_shelf("lift-names.txt", &desk).result != SHELF_OK) return 1;
    if (find_labels(&desk, "lift", ANYWHERE, &menu) != SEARCHED) return 1;
    by_label(&menu);
    exact_first(&menu);

    const struct { int id; size_t start; } expected[] = {
        {30, 0}, {9, 4}, {44, 0}, {17, 6}
    };
    if (menu.count != sizeof expected / sizeof expected[0]) return 1;
    for (size_t i = 0; i < menu.count; ++i) {
        const struct Choice *row = &menu.row[i];
        const char *name = row->mark.name;
        size_t at = row->offset;
        if (row->mark.photo != expected[i].id ||
            at != expected[i].start ||
            at >= strlen(name) ||
            strncmp(name + at, "lift", 4) != 0) {
            printf("Check row %zu\n", i + 1);
            return 1;
        }
    }
    print_results(&menu);
    puts("Four positions checked");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra verify-highlights.c result-order.c partial.c named-marks.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o verify-highlights.exe
.\verify-highlights.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra verify-highlights.c result-order.c partial.c named-marks.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o verify-highlights
./verify-highlights
```

## 4. Check the result

Compare your terminal with this example.

```text
1  [lift]  30
2  bay [lift]  9
3  [lift] lobby  44
4  north [lift]  17
Four positions checked
```

Each pair in `expected` describes a whole row. C checks the conditions from left to right. As soon as one is true it skips the rest. That ensures we check the position before forming `name + at`. Here each number identifies a different picture.

![The four positions belong to the names, even after the list changes order.](../../../assets/illustrations/office-video/find-verify-highlights-result.png)

## 5. Try one change

Just before the loop, insert `menu.row[1].offset = 3;` to imitate a mistake when moving a row. The program should stop at row 2 before it prints the list. Restore the original example. What if two labels refer to picture 9? Write down the expected spelling as well.

[Previous](37-count-the-replies.md) · [Next](39-two-readers.md) · [Course contents](index.md) · [Office conversation 390](../../../videos/scripts/meet-umicom/390-verify-highlights.md)

-->
