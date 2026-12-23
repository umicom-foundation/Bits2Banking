<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-approvals/05-approved-set.md

PURPOSE:
Return three independent counts from one comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Return three counts from one comparison

**How can one function return all the differences?**

## 1. Give each count a name

Write three headings on paper. Compare the reference with the revised file. Put 42 under missing, 49 under extra and 41 under changed. Count the entries under each heading before you run the program.

![Make a tally. Changed title      41](../../../assets/illustrations/c-workshop/score-series/outline-compare-05-trace.svg)

## 2. Read `count-changes.c`

Save these supporting files in the same folder. [topic-list.h](../../../labs/native/score-series/topic-list.h) and [topic-list.c](../../../labs/native/score-series/topic-list.c) · [topic-text.h](../../../labs/native/score-series/topic-text.h) and [topic-text.c](../../../labs/native/score-series/topic-text.c) · [topic-file.h](../../../labs/native/score-series/topic-file.h) and [topic-file.c](../../../labs/native/score-series/topic-file.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [topic-diff.h](../../../labs/native/score-series/topic-diff.h) and [topic-diff.c](../../../labs/native/score-series/topic-diff.c)

Input for this exercise · [loop-outline.txt](../../../labs/native/score-series/loop-outline.txt) · [loop-revised.txt](../../../labs/native/score-series/loop-revised.txt) · [loop-order.txt](../../../labs/native/score-series/loop-order.txt)

Save [count-changes.c](../../../labs/native/score-series/count-changes.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "topic-file.h"
#include "topic-diff.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 3)
        return 1;
    struct topics a, b;
    size_t bad;
    int status = load_topics(argv[1], &a, &bad);
    if (!status)
        status = load_topics(argv[2], &b, &bad);
    if (status)
        return status;
    struct changes d = compare_topics(&a, &b);
    printf("Missing %zu\nExtra %zu\nChanged %zu\n", d.missing, d.extra, d.changed);
    printf("Same content %d\nSame sequence %d\n", same_content(d), same_sequence(&a, &b));
    return 0;
}
```

The return type is a structure with three counters. The first pass finds missing numbers and changed titles. The reverse pass finds extra numbers. The program then checks the sequence separately, because the counters ignore where each entry appeared.

### How `topic-diff.c` works

Look up each expected number to count missing entries and changed titles. Reverse the lookup to count extra entries. Check the sequence separately.

<details markdown="1">
<summary>Read topic-diff.h</summary>

```c
#ifndef BTB_TOPIC_DIFF_H
#define BTB_TOPIC_DIFF_H
#include "topic-list.h"
struct changes { size_t missing, extra, changed; };
struct changes compare_topics(const struct topics *expected, const struct topics *actual);
int same_content(struct changes differences);
int same_sequence(const struct topics *a, const struct topics *b);
#endif
```

</details>

<details markdown="1">
<summary>Read topic-diff.c</summary>

```c
#include "topic-diff.h"
#include <string.h>

struct changes compare_topics(const struct topics *expected, const struct topics *actual)
{
    struct changes result = {0};
    for (size_t i = 0; i < expected->count; ++i) {
        const struct topic *t = &expected->rows[i];
        const struct topic *hit = by_number(actual, t->number);
        if (!hit)
            ++result.missing;
        else if (strcmp(t->title, hit->title))
            ++result.changed;
    }
    /* A scan over expected rows alone cannot see unexpected numbers. */
    for (size_t i = 0; i < actual->count; ++i)
        if (!by_number(expected, actual->rows[i].number))
            ++result.extra;
    return result;
}

int same_content(struct changes d)
{
    return !d.missing && !d.extra && !d.changed;
}

int same_sequence(const struct topics *a, const struct topics *b)
{
    if (a->count != b->count)
        return 0;
    for (size_t i = 0; i < a->count; ++i)
        if (a->rows[i].number != b->rows[i].number ||
            strcmp(a->rows[i].title, b->rows[i].title))
            return 0;
    return 1;
}
```

</details>

## 3. Build and check the result

Choose one terminal in the folder containing `count-changes.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra count-changes.c topic-list.c topic-text.c topic-file.c bounded.c topic-diff.c -o count-changes.exe
.\count-changes.exe loop-outline.txt loop-revised.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra count-changes.c topic-list.c topic-text.c topic-file.c bounded.c topic-diff.c -o count-changes
./count-changes loop-outline.txt loop-revised.txt
echo $?
```

**Expected result**

![Read the three counts and two decisions. Same sequence 0](../../../assets/illustrations/c-workshop/score-series/outline-compare-05-result.svg)

The three counts are one each. Neither the content nor the sequence agrees.

**Try it yourself.** Use `loop-order.txt` for the second file. All three counters should now be zero. Check the last two answers carefully. How can the content agree when the sequence differs?

[Practice guide](../../../simple-steps/review-the-printer-copy.md) · [File and compiler reference](../../../wiki/photo-approvals.md)

[Previous](04-extra-prints.md) · [Episode 489](../../../videos/scripts/meet-umicom/489-approved-set.md) · [Next](06-last-good-list.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Group three independent counts in a structure and reuse the comparison.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Return three counts from a function

There are four prints in each envelope. One number is missing, another is extra and the words under a third have changed. A single yes or no would leave us with a lot of work to do.

## 1. Give each count a name

Open [check-labels.h](00-files.md#check-labelsh). Its structure holds three counts. Follow the two loops in [check-labels.c](00-files.md#check-labelsc). Only the first loop compares the wording. Put a small tick next to the statement that reports an extra photograph.

![Photo 8 is missing, 55 is extra and 44 needs a wording check.](../../../assets/illustrations/office-video/approval-approved-set-desk.png)

## 2. Save `approved-set.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "check-labels.h"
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
    struct Differences d = check_labels(&note, &reply);
    printf("Missing %zu  Extra %zu  Wording %zu\n",
           d.missing, d.extra, d.wording);
    int agreed = labels_agree(d);
    puts(agreed ? "All labels agree" : "Review the differences");
    release_album(&reply);
    release_album(&note);
    return agreed ? 0 : 1;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra approved-set.c check-labels.c album-file.c album.c csv-picture.c record.c -o approved-set.exe
.\approved-set.exe returned-labels.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra approved-set.c check-labels.c album-file.c album.c csv-picture.c record.c -o approved-set
./approved-set returned-labels.csv
```

## 4. Check the result

Compare your terminal with this example.

```text
Missing 1  Extra 1  Wording 1
Review the differences
```

The three counts describe different findings. The first two may come from one substitution. A shortened caption contributes one wording difference even though the program visits both lists. The program reports differences with exit status 1.

![There is one finding in each category.](../../../assets/illustrations/office-video/approval-approved-set-result.png)

## 5. Try one change

Keep the approved sheet unchanged. Predict the three counts for `extra-label.csv` and `printer-order.csv`. Run the program once for each. Why can the second one agree here while the ordered comparison reported a difference?

[Previous](04-extra-prints.md) · [Next](06-last-good-list.md) · [Course contents](index.md) · [Office conversation 489](../../../videos/scripts/meet-umicom/489-approved-set.md)

-->
