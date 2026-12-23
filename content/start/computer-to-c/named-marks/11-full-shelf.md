<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/11-full-shelf.md

PURPOSE:
Observe the first refused insert in a four-entry table.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check capacity before adding another entry

The original program has thirteen lines. Our table holds four bookmarks. Request five different names for five real lines and watch the count after each request.

## 1. Separate the two limits

Read the requests in order. The first four occupy indexes 0 through 3. The fifth line number is valid, but the count has reached `NAME_LIMIT`.

![Count the occupied entries. Next request  output 11    no free entry](../../../assets/illustrations/c-workshop/score-series/named-11-trace.svg)

## 2. Read `label-capacity.c`

Save these supporting files in the same folder. [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c)

Save [label-capacity.c](../../../labs/native/score-series/label-capacity.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "line-names.h"
#include <stdio.h>

int main(void)
{
    struct table t = {0};
    const struct label requests[] = {
        {"prompt", 6}, {"input", 7}, {"sum", 9}, {"average", 10}, {"output", 11}
    };
    for (size_t i = 0; i < sizeof requests / sizeof requests[0]; ++i) {
        int ok = append_name(&t, requests[i].name, requests[i].line, 13);
        printf("%s accepted %d, count %zu\n", requests[i].name, ok, t.count);
    }
    return t.count != NAME_LIMIT || locate(&t, "output") != t.count;
}
```

The check in `append_name` comes before any write. The program then checks that the count stayed at four and that looking up `output` gives the missing result. Increasing the source length would not add storage to the table.

## 3. Build and check the result

Choose one terminal in the folder containing `label-capacity.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra label-capacity.c line-names.c -o label-capacity.exe
.\label-capacity.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra label-capacity.c line-names.c -o label-capacity
./label-capacity
echo $?
```

![Read the count after each request. output accepted 0, count 4](../../../assets/illustrations/c-workshop/score-series/named-11-result.svg)

Exchange the order of the last two requests. This time `output` should fit and `average` should be refused. The final check still expects output to be missing, so expect status 1 for this variation.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](10-one-photo.md) · [Episode 323](../../../videos/scripts/meet-umicom/323-full-shelf.md) · [Next](12-find-by-label.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Show that the fourth card fits and the fifth leaves the list intact.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check the limit before adding a card

You have room for four bookmarks. You need a clear explanation if a new one cannot be added. Compare the reply for a fifth name with the reply for one already in use.

## 1. Choose the order of the checks

Look at [add_mark](00-files.md#named-marksc). It checks the spelling and the photo number, then looks for an existing name before it asks about space. Think about the answer you would expect for a second arrival.

![The last card is at position 3. The count is now 4.](../../../assets/illustrations/office-video/names-full-shelf-desk.png)

## 2. Save `full-shelf.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "named-marks.h"
#include <stdio.h>

int main(void)
{
    struct Shelf shelf = {0};
    const struct NamedMark requests[] = {
        {"arrival", 12}, {"window", 17}, {"ramp", 21},
        {"east", 8}, {"lobby", 44}, {"arrival", 30}
    };
    for (size_t i = 0; i < sizeof requests / sizeof requests[0]; ++i) {
        enum Change r = add_mark(&shelf, requests[i].name, requests[i].photo);
        printf("%s  %s  %zu\n", requests[i].name, change_message(r), shelf.count);
    }
    for (size_t i = 0; i < shelf.count; ++i)
        printf("%s=%d\n", shelf.card[i].name, shelf.card[i].photo);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra full-shelf.c named-marks.c -o full-shelf.exe
.\full-shelf.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra full-shelf.c named-marks.c -o full-shelf
./full-shelf
```

## 4. Check the result

Compare your terminal with this example.

```text
arrival  Done  1
window  Done  2
ramp  Done  3
east  Done  4
lobby  Four places in use  4
arrival  Name already used  4
arrival=12
window=17
ramp=21
east=8
```

The last available position is 3. After east goes there the count is 4. The check against `MARK_LIMIT` prevents the next write. The duplicate still gets its own explanation because the name check happens earlier.

![Making space would only solve the first problem.](../../../assets/illustrations/office-video/names-full-shelf-result.png)

## 5. Try one change

Swap the requests for east and lobby. Which one gets the last place now? Read the saved list as well as the two replies.

[Previous](10-one-photo.md) · [Next](12-find-by-label.md) · [Course contents](index.md) · [Office conversation 323](../../../videos/scripts/meet-umicom/323-full-shelf.md)

-->
