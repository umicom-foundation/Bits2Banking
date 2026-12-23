<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-approvals/02-compare-lists.md

PURPOSE:
Count positions where a lesson number differs in two equal-length files.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Count the positions that differ

**Does exchanging two rows count as one change or two?**

## 1. Compare one row at a time

In `loop-order.txt` the first two entries have exchanged places. Draw a tick beside each position where the number agrees with the original. Count the positions without ticks. Leave the titles aside for this exercise.

![Compare the two positions. 0       41         42](../../../assets/illustrations/c-workshop/score-series/outline-compare-02-trace.svg)

## 2. Read `position-count.c`

Save these supporting files in the same folder. [topic-list.h](../../../labs/native/score-series/topic-list.h) and [topic-list.c](../../../labs/native/score-series/topic-list.c) · [topic-text.h](../../../labs/native/score-series/topic-text.h) and [topic-text.c](../../../labs/native/score-series/topic-text.c) · [topic-file.h](../../../labs/native/score-series/topic-file.h) and [topic-file.c](../../../labs/native/score-series/topic-file.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c)

Input for this exercise · [loop-outline.txt](../../../labs/native/score-series/loop-outline.txt) · [loop-order.txt](../../../labs/native/score-series/loop-order.txt)

Save [position-count.c](../../../labs/native/score-series/position-count.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "topic-file.h"
#include <stdio.h>

int main(void)
{
    struct topics a, b;
    size_t bad;
    int status = load_topics("loop-outline.txt", &a, &bad);
    if (!status)
        status = load_topics("loop-order.txt", &b, &bad);
    if (status)
        return status;
    if (a.count != b.count)
        return 1;
    size_t moved = 0;
    for (size_t i = 0; i < a.count; ++i)
        if (a.rows[i].number != b.rows[i].number) {
            printf("Row %zu  %d -> %d\n", i + 1, a.rows[i].number, b.rows[i].number);
            ++moved;
        }
    printf("Different positions %zu\n", moved);
    return 0;
}
```

The program first requires equal lengths. Then it compares the numbers at each index. A mismatch increases the counter once for that position. The loop continues to the end even after it has found the first difference.

## 3. Build and check the result

Choose one terminal in the folder containing `position-count.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra position-count.c topic-list.c topic-text.c topic-file.c bounded.c -o position-count.exe
.\position-count.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra position-count.c topic-list.c topic-text.c topic-file.c bounded.c -o position-count
./position-count
echo $?
```

**Expected result**

![Count the affected rows. Different positions 2](../../../assets/illustrations/c-workshop/score-series/outline-compare-02-result.svg)

Rows one and two differ. The counter measures mismatched positions, so one exchange affects two rows.

**Try it yourself.** Change the second filename to `loop-outline.txt`. Predict the number of messages before the total. If the files have different lengths this example returns one before the comparison. Why is that check there?

[Practice guide](../../../simple-steps/review-the-printer-copy.md) · [File and compiler reference](../../../wiki/photo-approvals.md)

[Previous](01-read-the-note.md) · [Episode 486](../../../videos/scripts/meet-umicom/486-compare-lists.md) · [Next](03-check-the-words.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Explain exactly what an ordered comparison tells you.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Compare two lists in order

The printer was asked to arrange the pictures for the meeting. Start by checking whether the reply lists the same records in the same order. This is a narrower question than asking whether any photographs are missing.

## 1. Compare one position at a time

Open `approved-prints.csv` and `printer-order.csv`. Cover everything after the second picture. What is the first position where the number or caption differs?

![The printer placed 44 second and 30 third.](../../../assets/illustrations/office-video/approval-compare-lists-desk.png)

## 2. Save `compare-lists.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "album-file.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2) {
        puts("Give the printer's filename");
        return 1;
    }
    struct Album note = {0}, reply = {0};
    size_t line;
    enum AlbumRead status = load_album("approved-prints.csv", &note, &line);
    if (status != READ_OK) {
        puts(album_message(status));
        return 1;
    }
    status = load_album(argv[1], &reply, &line);
    if (status != READ_OK) {
        puts(album_message(status));
        release_album(&note);
        return 1;
    }
    printf("Approved %zu  Received %zu\n", note.count, reply.count);
    puts(same_album(&note, &reply)
         ? "Same records in order" : "Check contents or order");
    release_album(&reply);
    release_album(&note);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra compare-lists.c album-file.c album.c csv-picture.c record.c -o compare-lists.exe
.\compare-lists.exe printer-order.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra compare-lists.c album-file.c album.c csv-picture.c record.c -o compare-lists
./compare-lists printer-order.csv
```

## 4. Check the result

Compare your terminal with this example.

```text
Approved 4  Received 4
Check contents or order
```

Each album has its own storage. `same_album` compares the counts and then the numbers and captions in corresponding positions. It compares the records after reading the file. Quoting a field differently in the file may still give the same record.

![Having the same number of rows does not settle which photographs were sent.](../../../assets/illustrations/office-video/approval-compare-lists-result.png)

## 5. Try one change

Supply `approved-prints.csv` as the reply. You should see `Same records in order`. Now use `returned-labels.csv`. Why does this give the same message as the meeting order file even though the underlying problem is different?

[Previous](01-read-the-note.md) · [Next](03-check-the-words.md) · [Course contents](index.md) · [Office conversation 486](../../../videos/scripts/meet-umicom/486-compare-lists.md)

-->
