<!--
Umicom Bits2Banking
File: content/start/computer-to-c/caption-tests/06-turn-the-pair.md

PURPOSE:
Check both contracts after exchanging two complete rows.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Exchange two entries and test the order

**What should stay the same after a swap?**

## 1. Save one row before moving it

Write 41 and 42 in the first two positions. Save the complete first entry in a temporary variable. Copy the second into the first position, then put the saved entry in the second position. Trace the titles along with the numbers.

![Trace the temporary variable. Restore     42  41](../../../assets/illustrations/c-workshop/score-series/outline-test-06-trace.svg)

## 2. Read `check-topic-swap.c`

Save these supporting files in the same folder. [topic-list.h](../../../labs/native/score-series/topic-list.h) and [topic-list.c](../../../labs/native/score-series/topic-list.c) · [topic-diff.h](../../../labs/native/score-series/topic-diff.h) and [topic-diff.c](../../../labs/native/score-series/topic-diff.c)

Save [check-topic-swap.c](../../../labs/native/score-series/check-topic-swap.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "topic-diff.h"
#include <stdio.h>

int main(void)
{
    struct topics copy = outline;
    struct topic temp = copy.rows[0];
    copy.rows[0] = copy.rows[1];
    copy.rows[1] = temp;
    int content = same_content(compare_topics(&outline, &copy));
    int order = same_sequence(&outline, &copy);
    printf("Same content %d\nSame sequence %d\n", content, order);
    return !(content == 1 && order == 0);
}
```

The content comparison looks up each number wherever it appears. The sequence comparison checks the same position in both lists. A correct swap must give a positive answer to the first question and a negative answer to the second.

## 3. Build and check the result

Choose one terminal in the folder containing `check-topic-swap.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra check-topic-swap.c topic-list.c topic-diff.c -o check-topic-swap.exe
.\check-topic-swap.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra check-topic-swap.c topic-list.c topic-diff.c -o check-topic-swap
./check-topic-swap
echo $?
```

**Expected result**

![Read both decisions. Same sequence 0](../../../assets/illustrations/c-workshop/score-series/outline-test-06-result.svg)

The same four entries appear in a different order. The check expects one for content and zero for sequence.

**Try it yourself.** Exchange the same two rows a second time before comparing. Both lists should now have the same sequence. Why will the test written for a single exchange report a failure? Return to one exchange afterwards.

[Practice guide](../../../simple-steps/test-the-caption-checker.md) · [File and compiler reference](../../../wiki/caption-tests.md)

[Previous](05-two-entrance-test.md) · [Episode 498](../../../videos/scripts/meet-umicom/498-turn-the-pair.md) · [Next](07-refuse-and-keep.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Check that reordering affects the ordered comparison alone.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Test a change of order

The printer puts the lobby before the lift. We want to know that both numbers and captions survived the move. We also want the program to notice that the order changed.

## 1. Make the same pair in two orders

Put photo 30 followed by 44 in the first album. Insert those same pictures at the front of a second album. The second insertion pushes the first one back one place. Predict the answers for `labels_agree` and `same_album`.

![Photos 30 and 44 appear in opposite orders with their words unchanged.](../../../assets/illustrations/office-video/test-turn-the-pair-desk.png)

## 2. Save `turn-the-pair.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "album-file.h"
#include "check-labels.h"
#include <stdio.h>

int main(void)
{
    struct Album first = {0}, second = {0};
    const struct Picture pair[] = {{30, "Lift"}, {44, "Lift lobby"}};
    for (size_t i = 0; i < 2; ++i) {
        if (insert_photo(&first, first.count, pair[i]) != ADDED ||
            insert_photo(&second, 0, pair[i]) != ADDED) {
            puts("Could not prepare pair");
            release_album(&first);
            release_album(&second);
            return 1;
        }
    }
    int contents = labels_agree(check_labels(&first, &second));
    int ordered = same_album(&first, &second);
    printf("Labels agree %d  Same order %d\n", contents, ordered);
    release_album(&first);
    release_album(&second);
    int ok = contents && !ordered;
    puts(ok ? "PASS  Only order changed" : "FAIL  Check the pair");
    return ok ? 0 : 1;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra turn-the-pair.c check-labels.c album-file.c album.c csv-picture.c record.c -o turn-the-pair.exe
.\turn-the-pair.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra turn-the-pair.c check-labels.c album-file.c album.c csv-picture.c record.c -o turn-the-pair
./turn-the-pair
```

## 4. Check the result

Compare your terminal with this example.

```text
Labels agree 1  Same order 0
PASS  Only order changed
```

`first.count` appends to the first album. Position 0 puts the next picture at the beginning of the second. This test needs two different answers, so `ok` requires the first result to be true and the second to be false. The album file module provides `same_album` even though this program opens no files.

![The contents agree but the ordered comparison fails as expected.](../../../assets/illustrations/office-video/test-turn-the-pair-result.png)

## 5. Try one change

In a practice copy change the second insertion position from `0` to `second.count`. Both albums should now have the same order. Which part of the prediction should fail?

[Previous](05-two-entrance-test.md) · [Next](07-refuse-and-keep.md) · [Course contents](index.md) · [Office conversation 498](../../../videos/scripts/meet-umicom/498-turn-the-pair.md)

-->
