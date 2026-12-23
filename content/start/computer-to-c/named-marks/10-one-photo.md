<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/10-one-photo.md

PURPOSE:
List every name that resolves to the same division.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find every name for a line

The expression on line 10 divides the sum by three and stores the average. Use the names `average` and `division` for that line. Put `sum` between them in the table.

## 1. Search in the other direction

Looking up a unique name gives at most one row. Looking up a number can give several. Read the number in every occupied row and print each name whose number is 10.

![Scan all three rows. \[2\] division   10    keep](../../../assets/illustrations/c-workshop/score-series/named-10-trace.svg)

## 2. Read `names-for-line.c`

Save these supporting files in the same folder. [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c)

Save [names-for-line.c](../../../labs/native/score-series/names-for-line.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "line-names.h"
#include <stdio.h>

int main(void)
{
    struct table t = {0};
    if (!append_name(&t, "average", 10, 13) ||
        !append_name(&t, "sum", 9, 13) ||
        !append_name(&t, "division", 10, 13))
        return 2;
    size_t wanted = 10, matches = 0;
    for (size_t i = 0; i < t.count; ++i)
        if (t.rows[i].line == wanted) {
            puts(t.rows[i].name);
            ++matches;
        }
    printf("Matches: %zu\n", matches);
    return 0;
}
```

The counter increases only inside the matching branch. There is no `break` after the first match. The two results are separated by a row for line 9, so stopping at the first different number would also miss the last name.

## 3. Build and check the result

Choose one terminal in the folder containing `names-for-line.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra names-for-line.c line-names.c -o names-for-line.exe
.\names-for-line.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra names-for-line.c line-names.c -o names-for-line
./names-for-line
echo $?
```

![Count the names for line 10. division](../../../assets/illustrations/c-workshop/score-series/named-10-result.svg)

Change `wanted` to 9, then to 11. Expect one result followed by none. With no matches the loop still finishes and prints `Matches: 0`.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](09-same-name.md) · [Episode 322](../../../videos/scripts/meet-umicom/322-one-photo.md) · [Next](11-full-shelf.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Search by number and continue after the first match.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find all names for one photograph

One team uses the door photograph to show where to arrive. Another uses it to explain where a driver will collect a visitor. Can both groups find the same photograph in their own words?

## 1. Read the other side of the cards

Write `arrival` with 12, `window` with 17, and `pickup` with 12. Cover the names. Each time you see 12, uncover the word alongside it. Keep looking after you find the first one.

![Photo 12 occurs twice under two different names.](../../../assets/illustrations/office-video/names-one-photo-desk.png)

## 2. Save `one-photo.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "named-marks.h"
#include <stdio.h>

int main(void)
{
    struct Shelf shelf = {0};
    if (add_mark(&shelf, "arrival", 12) != CHANGED ||
        add_mark(&shelf, "window", 17) != CHANGED ||
        add_mark(&shelf, "pickup", 12) != CHANGED) return 1;

    int wanted = 12;
    size_t matches = 0;
    for (size_t i = 0; i < shelf.count; ++i) {
        if (shelf.card[i].photo == wanted) {
            puts(shelf.card[i].name);
            ++matches;
        }
    }
    printf("Names for %d  %zu\n", wanted, matches);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra one-photo.c named-marks.c -o one-photo.exe
.\one-photo.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra one-photo.c named-marks.c -o one-photo
./one-photo
```

## 4. Check the result

Compare your terminal with this example.

```text
arrival
pickup
Names for 12  2
```

Only the names must be different. Searching by name can stop at the first match. When the question is “Who uses this photograph?” you need to examine every card. The separate `matches` count tells you how many you printed.

![The last card adds a second name to the answer.](../../../assets/illustrations/office-video/names-one-photo-result.png)

## 5. Try one change

Change `wanted` to 17 and then to 30. You should see one name and then no names. Check the final count each time.

[Previous](09-same-name.md) · [Next](11-full-shelf.md) · [Course contents](index.md) · [Office conversation 322](../../../videos/scripts/meet-umicom/322-one-photo.md)

-->
