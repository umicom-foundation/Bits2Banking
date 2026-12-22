<!--
Umicom Bits2Banking
File: content/start/computer-to-c/caption-tests/05-two-entrance-test.md

PURPOSE:
Confirm that matching captions never replace a number comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Test a replacement without changing the words

Two pictures of the east entrance have the same caption. Sara needs the later one with the sign. We will use the earlier one as a deliberate mistake.

## 1. Keep the wording identical

Use number 8 in the approved album and 55 in the reply. Write East entry on both. Ask three questions. Is 8 missing? Is 55 extra? Can the wording of a matching number have changed if there is no matching number?

![Photo 8 has the sign. Photo 55 has the same caption but lacks the sign.](../../../assets/illustrations/office-video/test-two-entrance-test-desk.png)

## 2. Save `two-entrance-test.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "check-labels.h"
#include <stdio.h>

int main(void)
{
    struct Album note = {0}, reply = {0};
    struct Picture first = {8, "East entry"};
    struct Picture second = {55, "East entry"};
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
    printf("Expected 1 1 0\nReceived %zu %zu %zu\n",
           d.missing, d.extra, d.wording);
    if (d.missing == 1 && d.extra == 1 && d.wording == 0) {
        puts("PASS  Different photographs");
        return 0;
    }
    puts("FAIL  Check the photo numbers");
    return 1;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra two-entrance-test.c check-labels.c album.c -o two-entrance-test.exe
.\two-entrance-test.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra two-entrance-test.c check-labels.c album.c -o two-entrance-test
./two-entrance-test
```

## 4. Check the result

Compare your terminal with this example.

```text
Expected 1 1 0
Received 1 1 0
PASS  Different photographs
```

The numbers on each line mean missing, extra and changed wording, in that order. There is no common number on which to compare words. This is a **regression test** if we keep it to catch the same mistake after a future change.

![The predicted counts for missing, extra and wording are 1, 1 and 0.](../../../assets/illustrations/office-video/test-two-entrance-test-result.png)

## 5. Try one change

In a separate practice copy try numbers 1 and 999, the smallest and largest numbers allowed in the guide. Both are different so the same three counts should still apply. The number reader is separate and is not exercised by this in-memory example.

[Previous](04-one-word-change.md) · [Next](06-turn-the-pair.md) · [Course contents](index.md) · [Office conversation 497](../../../videos/scripts/meet-umicom/497-two-entrance-test.md)
