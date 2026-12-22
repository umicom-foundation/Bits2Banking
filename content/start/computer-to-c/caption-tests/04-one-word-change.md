<!--
Umicom Bits2Banking
File: content/start/computer-to-c/caption-tests/04-one-word-change.md

PURPOSE:
Create two records in memory and check the three counts returned by the comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Test the comparison with two small albums

A single caption was shortened. The program visits both lists. If it counts the same change on both visits, the totals will be wrong even though the order is refused.

## 1. Write down the expected counts

Use photo 44 on both sides. Put `Lift lobby` in the approved album and `Lift` in the reply. No number has gone missing. No number is extra. There should be exactly one wording change.

![The two records for 44 differ only in the title.](../../../assets/illustrations/office-video/test-one-word-change-desk.png)

## 2. Save `one-word-change.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "check-labels.h"
#include <stdio.h>

int main(void)
{
    struct Album note = {0}, reply = {0};
    struct Picture first = {44, "Lift lobby"};
    struct Picture second = {44, "Lift"};
    if (insert_photo(&note, 0, first) != ADDED ||
        insert_photo(&reply, 0, second) != ADDED) {
        puts("Could not prepare pictures");
        release_album(&note);
        release_album(&reply);
        return 1;
    }
    struct Differences d = check_labels(&note, &reply);
    release_album(&reply);
    release_album(&note);
    printf("Missing %zu  Extra %zu  Wording %zu\n",
           d.missing, d.extra, d.wording);
    if (d.missing != 0 || d.extra != 0 || d.wording != 1) {
        puts("FAIL  Count one wording change");
        return 1;
    }
    puts("PASS  Counted once");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra one-word-change.c check-labels.c album.c -o one-word-change.exe
.\one-word-change.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra one-word-change.c check-labels.c album.c -o one-word-change
./one-word-change
```

## 4. Check the result

Compare your terminal with this example.

```text
Missing 0  Extra 0  Wording 1
PASS  Counted once
```

We build the two albums directly, so no filename or CSV heading can affect this check. `check_labels` returns a structure containing counts. Those numbers remain available after the albums are released. If preparation fails, the program reports that separately.

![The test expects a single wording difference and no membership differences.](../../../assets/illustrations/office-video/test-one-word-change-result.png)

## 5. Try one change

Change the second number to 30 and leave the title as Lift. Predict the counts. The old prediction should fail. Write a separate check for the new case so you keep the original test.

[Previous](03-decision-cases.md) · [Next](05-two-entrance-test.md) · [Course contents](index.md) · [Office conversation 496](../../../videos/scripts/meet-umicom/496-one-word-change.md)
