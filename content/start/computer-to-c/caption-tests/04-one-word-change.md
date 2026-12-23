<!--
Umicom Bits2Banking
File: content/start/computer-to-c/caption-tests/04-one-word-change.md

PURPOSE:
Keep the number fixed while shortening just one title.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Shorten one title and check all three counts

**Is a changed title a missing lesson as well?**

## 1. Keep the number fixed

Copy the original outline. In the copy change `41. The while Loop` to `41. The while`. Underline the number in both versions. Which field can the search still use to find the corresponding entry?

![Change one field. Edited       41. The while](../../../assets/illustrations/c-workshop/score-series/outline-test-04-trace.svg)

## 2. Read `check-title-edit.c`

Save these supporting files in the same folder. [topic-list.h](../../../labs/native/score-series/topic-list.h) and [topic-list.c](../../../labs/native/score-series/topic-list.c) · [topic-diff.h](../../../labs/native/score-series/topic-diff.h) and [topic-diff.c](../../../labs/native/score-series/topic-diff.c)

Save [check-title-edit.c](../../../labs/native/score-series/check-title-edit.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "topic-diff.h"
#include <stdio.h>

int main(void)
{
    struct topics edited = outline;
    edited.rows[0] = (struct topic){41, "The while"};
    struct changes d = compare_topics(&outline, &edited);
    printf("Missing %zu  Extra %zu  Changed %zu\n", d.missing, d.extra, d.changed);
    return d.missing != 0 || d.extra != 0 || d.changed != 1;
}
```

The number identifies the lesson. Because the key is still present, neither list has an unmatched number. The title comparison finds the difference. The test checks all three counters so that an extra count in the wrong category would fail it.

## 3. Build and check the result

Choose one terminal in the folder containing `check-title-edit.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra check-title-edit.c topic-list.c topic-diff.c -o check-title-edit.exe
.\check-title-edit.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra check-title-edit.c topic-list.c topic-diff.c -o check-title-edit
./check-title-edit
echo $?
```

**Expected result**

![Check the classification. Missing 0  Extra 0  Changed 1](../../../assets/illustrations/c-workshop/score-series/outline-test-04-result.svg)

Only the changed count should increase. The number 41 is still present in both lists.

**Try it yourself.** Restore the complete title in the edited row but keep the test expecting one change. All three printed counts should now be zero and the exit status should be one. Restore the shortened title afterwards.

[Practice guide](../../../simple-steps/test-the-caption-checker.md) · [File and compiler reference](../../../wiki/caption-tests.md)

[Previous](03-decision-cases.md) · [Episode 496](../../../videos/scripts/meet-umicom/496-one-word-change.md) · [Next](05-two-entrance-test.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Create two records in memory and check the three counts returned by the comparison.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
