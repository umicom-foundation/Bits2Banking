<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/31-exact-on-top.md

PURPOSE:
Move the whole-name match ahead of longer completions.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Move a whole-name match to the front

**Does print mean print or printf?**

## 1. Choose the result to promote

Write `printf` beside line six and `print` beside line eleven. Check the first five letters of both. Now compare each whole name with `print`. Which result passes both checks?

![Find the complete name. print         yes              yes](../../../assets/illustrations/c-workshop/score-series/fragment-31-trace.svg)

## 2. Read `exact-first.c`

Save these supporting files in the same folder. [label-matches.h](../../../labs/native/score-series/label-matches.h) and [label-matches.c](../../../labs/native/score-series/label-matches.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c)

Save [exact-first.c](../../../labs/native/score-series/exact-first.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "label-matches.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct table t = {{{"printf", 6}, {"print", 11}}, 2};
    const char key[] = "print";
    struct hits h = search_labels(&t, key, PREFIX);
    for (size_t i = 0; i < h.count; ++i) {
        if (strcmp(h.items[i].name, key) == 0) {
            struct label exact = h.items[i];
            for (size_t j = i; j > 0; --j)
                h.items[j] = h.items[j - 1];
            h.items[0] = exact;
            break;
        }
    }
    for (size_t i = 0; i < h.count; ++i)
        printf("%s %zu\n", h.items[i].name, h.items[i].line);
    return 0;
}
```

The prefix search keeps both records. We save the exact match in a temporary structure before moving earlier rows one position to the right. The loop moves backwards so each row is copied before its old position is overwritten.

## 3. Build and check the result

Choose one terminal in the folder containing `exact-first.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra exact-first.c label-matches.c line-names.c -o exact-first.exe
.\exact-first.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra exact-first.c label-matches.c line-names.c -o exact-first
./exact-first
echo $?
```

**Expected result**

![Check the new first row. print 11](../../../assets/illustrations/c-workshop/score-series/fragment-31-result.svg)

You should see `print 11` before `printf 6`. For this demonstration the two labels distinguish the two print calls. Only the first spelling equals the five-letter request.

**Try it yourself.** Change the key to `pri`. Both entries still match the prefix but neither is an exact match. Expect the original order. Check that the program doesn't move a result simply because it appeared first.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](30-sort-the-menu.md) · [Episode 383](../../../videos/scripts/meet-umicom/383-exact-on-top.md) · [Next](32-only-this-guide.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Promote an exact label without hiding other possible matches.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Put a complete match first

Alphabetical order puts bay lift before lift. If you typed the complete name `lift`, seeing that exact label first could save you a second look. Keep the other results available.

## 1. Make room at the top

Start from the order in the last exercise. Lift out the card called lift. Move only the cards that were above it down by one place. Put the saved card at the front.

![Only the exact match moves past bay lift.](../../../assets/illustrations/office-video/find-exact-on-top-desk.png)

## 2. Save `exact-on-top.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "result-order.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Results menu;
    if (load_shelf("lift-names.txt", &desk).result != SHELF_OK) return 1;
    if (find_labels(&desk, "lift", ANYWHERE, &menu) != SEARCHED) return 1;
    by_label(&menu);
    exact_first(&menu);
    print_results(&menu);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra exact-on-top.c result-order.c album.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o exact-on-top.exe
.\exact-on-top.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra exact-on-top.c result-order.c album.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o exact-on-top
./exact-on-top
```

## 4. Check the result

Compare your terminal with this example.

```text
1  [lift]  30
2  bay [lift]  9
3  [lift] lobby  44
4  north [lift]  17
```

[exact_first](00-files.md#result-orderc) compares each entire label with the prepared search. Only one can match because the saved names are unique. It saves that row before using `memmove` to shift the rows above it. The source and destination can overlap. The remaining labels keep their relative order.

![There is no complete label called ift.](../../../assets/illustrations/office-video/find-exact-on-top-result.png)

## 5. Try one change

Search for `ift`. The same four labels match, but none is called ift. Check that bay lift stays at the top. Then use `LIFT`. Which version of the text does the helper compare?

[Previous](30-sort-the-menu.md) · [Next](32-only-this-guide.md) · [Course contents](index.md) · [Office conversation 383](../../../videos/scripts/meet-umicom/383-exact-on-top.md)

-->
