<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-approvals/03-check-the-words.md

PURPOSE:
Report missing numbers separately from altered titles in a course file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Separate a missing lesson from a changed title

**Why is a shorter title counted differently from a missing lesson?**

## 1. Use the number as the key

Take lesson 41 from the reference file. Find that number in the second file before comparing any text. Now repeat the search for lesson 42. At which point do the two searches take different paths?

![Follow each number. 41     found     The while](../../../assets/illustrations/c-workshop/score-series/outline-compare-03-trace.svg)

## 2. Read `missing-topic.c`

Save these supporting files in the same folder. [topic-list.h](../../../labs/native/score-series/topic-list.h) and [topic-list.c](../../../labs/native/score-series/topic-list.c) · [topic-text.h](../../../labs/native/score-series/topic-text.h) and [topic-text.c](../../../labs/native/score-series/topic-text.c) · [topic-file.h](../../../labs/native/score-series/topic-file.h) and [topic-file.c](../../../labs/native/score-series/topic-file.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c)

Input for this exercise · [loop-outline.txt](../../../labs/native/score-series/loop-outline.txt) · [loop-revised.txt](../../../labs/native/score-series/loop-revised.txt)

Save [missing-topic.c](../../../labs/native/score-series/missing-topic.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "topic-file.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct topics a, b;
    size_t bad;
    int status = load_topics("loop-outline.txt", &a, &bad);
    if (!status)
        status = load_topics("loop-revised.txt", &b, &bad);
    if (status)
        return status;
    for (size_t i = 0; i < a.count; ++i) {
        const struct topic *row = &a.rows[i];
        const struct topic *hit = by_number(&b, row->number);
        if (!hit)
            printf("Missing %d\n", row->number);
        else if (strcmp(row->title, hit->title))
            printf("Title changed %d\n", row->number);
    }
    return 0;
}
```

A null pointer means we could not find the requested number, so there is no second title to compare. When the number exists, we compare the full title. The two branches prevent one entry from being counted in both categories.

## 3. Build and check the result

Choose one terminal in the folder containing `missing-topic.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra missing-topic.c topic-list.c topic-text.c topic-file.c bounded.c -o missing-topic.exe
.\missing-topic.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra missing-topic.c topic-list.c topic-text.c topic-file.c bounded.c -o missing-topic
./missing-topic
echo $?
```

**Expected result**

![Read the two diagnoses. Missing 42](../../../assets/illustrations/c-workshop/score-series/outline-compare-03-result.svg)

The title for 41 is shorter and 42 is missing. A position change alone does not produce a message.

**Try it yourself.** Open the revised file and look at lesson 43. It moved to a different position. Why doesn't the program print a message for it? Compare this result with the previous exercise that checked positions.

[Practice guide](../../../simple-steps/review-the-printer-copy.md) · [File and compiler reference](../../../wiki/photo-approvals.md)

[Previous](02-compare-lists.md) · [Episode 487](../../../videos/scripts/meet-umicom/487-check-the-words.md) · [Next](04-extra-prints.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Detect both a missing number and a shortened caption, regardless of order.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Look up each approved number in the reply

The printer included a photo labelled East entry. It looks right until you turn it over. The number says 55. We approved 8.

## 1. Search by the number first

Compare `approved-prints.csv` with [returned-labels.csv](00-files.md#returned-labelscsv). For each approved picture, find its number anywhere in the reply. Read the words only if you found that number.

![The approved photo is 8 with the sign. The printer supplied 55 without it.](../../../assets/illustrations/office-video/approval-check-the-words-desk.png)

## 2. Save `check-the-words.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include <string.h>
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
    size_t differences = 0;
    for (size_t i = 0; i < note.count; ++i) {
        const struct Picture *wanted = &note.items[i];
        const struct Picture *got = album_find(&reply, wanted->id);
        if (!got) {
            printf("Missing %d\n", wanted->id);
            ++differences;
        } else if (strcmp(wanted->title, got->title) != 0) {
            printf("Photo %d  Expected [%s]  Received [%s]\n",
                   wanted->id, wanted->title, got->title);
            ++differences;
        }
    }
    printf("Approved rows needing attention %zu\n", differences);
    release_album(&reply);
    release_album(&note);
    return differences ? 1 : 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra check-the-words.c album-file.c album.c csv-picture.c record.c -o check-the-words.exe
.\check-the-words.exe returned-labels.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra check-the-words.c album-file.c album.c csv-picture.c record.c -o check-the-words
./check-the-words returned-labels.csv
```

## 4. Check the result

Compare your terminal with this example.

```text
Missing 8
Photo 44  Expected [Lift lobby]  Received [Lift]
Approved rows needing attention 2
```

This run deliberately returns 1. The first request has no match. The third has the right number with different wording. We have not yet asked whether the printer included any unrequested pictures.

![The printer omitted photo 8 and shortened the caption for photo 44.](../../../assets/illustrations/office-video/approval-check-the-words-result.png)

## 5. Try one change

Try `printer-order.csv`. Expect zero differences. Next try `extra-label.csv`. Why is the count still zero when the second reply has five pictures?

[Previous](02-compare-lists.md) · [Next](04-extra-prints.md) · [Course contents](index.md) · [Office conversation 487](../../../videos/scripts/meet-umicom/487-check-the-words.md)

-->
