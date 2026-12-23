<!--
Umicom Bits2Banking
File: content/start/computer-to-c/caption-tests/05-two-entrance-test.md

PURPOSE:
Change a single key to isolate the missing and extra categories.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Change only a lesson number

**Can identical titles hide a change of key?**

## 1. Isolate the number

Find lesson 50 in the extract. In a working copy give that entry the number 49 but keep the switch title. This is a deliberate error. In the full course lesson 49 is `The break Statement`. Which number has disappeared from our copy?

![Hold the words constant. Test only     49. The switch Statement](../../../assets/illustrations/c-workshop/score-series/outline-test-05-trace.svg)

## 2. Read `check-key-edit.c`

Save these supporting files in the same folder. [topic-list.h](../../../labs/native/score-series/topic-list.h) and [topic-list.c](../../../labs/native/score-series/topic-list.c) · [topic-diff.h](../../../labs/native/score-series/topic-diff.h) and [topic-diff.c](../../../labs/native/score-series/topic-diff.c)

Save [check-key-edit.c](../../../labs/native/score-series/check-key-edit.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "topic-diff.h"
#include <stdio.h>

int main(void)
{
    struct topics edited = outline;
    /* Deliberate mismatch. The title still belongs to lesson 50. */
    edited.rows[3].number = 49;
    struct changes d = compare_topics(&outline, &edited);
    printf("Missing %zu  Extra %zu  Changed %zu\n", d.missing, d.extra, d.changed);
    return d.missing != 1 || d.extra != 1 || d.changed != 0;
}
```

The first search can no longer find 50. The reverse search finds 49 only in the changed list. A changed title is counted only when a number exists on both sides. This example changes a key, so that count stays zero.

## 3. Build and check the result

Choose one terminal in the folder containing `check-key-edit.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra check-key-edit.c topic-list.c topic-diff.c -o check-key-edit.exe
.\check-key-edit.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra check-key-edit.c topic-list.c topic-diff.c -o check-key-edit
./check-key-edit
echo $?
```

**Expected result**

![Check both directions. Missing 1  Extra 1  Changed 0](../../../assets/illustrations/c-workshop/score-series/outline-test-05-result.svg)

One number is missing and another is extra. No shared number has an altered title.

**Try it yourself.** Restore the original number and shorten the title instead. Predict the three counts using the previous exercise. The test for a changed number should fail now. Put the number change back to repeat the intended check.

[Practice guide](../../../simple-steps/test-the-caption-checker.md) · [File and compiler reference](../../../wiki/caption-tests.md)

[Previous](04-one-word-change.md) · [Episode 497](../../../videos/scripts/meet-umicom/497-two-entrance-test.md) · [Next](06-turn-the-pair.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Confirm that matching captions never replace a number comparison.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
