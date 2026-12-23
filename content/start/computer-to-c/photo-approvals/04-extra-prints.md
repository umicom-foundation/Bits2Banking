<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-approvals/04-extra-prints.md

PURPOSE:
Find numbers present in the second file alone by reversing the lookup.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Look for entries found only in the second file

**How do we find a lesson we never asked for?**

## 1. Reverse the search

Start with the numbers in `loop-revised.txt`. For each one, search `loop-outline.txt`. Mark a number only when the reference has no matching entry. Check the mark against the full course outline as well.

![Reverse the direction. 49                   absent](../../../assets/illustrations/c-workshop/score-series/outline-compare-04-trace.svg)

## 2. Read `extra-topic.c`

Save these supporting files in the same folder. [topic-list.h](../../../labs/native/score-series/topic-list.h) and [topic-list.c](../../../labs/native/score-series/topic-list.c) · [topic-text.h](../../../labs/native/score-series/topic-text.h) and [topic-text.c](../../../labs/native/score-series/topic-text.c) · [topic-file.h](../../../labs/native/score-series/topic-file.h) and [topic-file.c](../../../labs/native/score-series/topic-file.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c)

Input for this exercise · [loop-outline.txt](../../../labs/native/score-series/loop-outline.txt) · [loop-revised.txt](../../../labs/native/score-series/loop-revised.txt)

Save [extra-topic.c](../../../labs/native/score-series/extra-topic.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "topic-file.h"
#include <stdio.h>

int main(void)
{
    struct topics a, b;
    size_t bad;
    int status = load_topics("loop-outline.txt", &a, &bad);
    if (!status)
        status = load_topics("loop-revised.txt", &b, &bad);
    if (status)
        return status;
    for (size_t i = 0; i < b.count; ++i) {
        const struct topic *row = &b.rows[i];
        if (!by_number(&a, row->number))
            printf("Extra %d. %s\n", row->number, row->title);
    }
    return 0;
}
```

The outer loop now visits the second list. The lookup searches the reference. An extra entry is defined relative to this particular extract. Lesson 49 is a real lesson in the course even though it was outside the four entries we selected.

## 3. Build and check the result

Choose one terminal in the folder containing `extra-topic.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra extra-topic.c topic-list.c topic-text.c topic-file.c bounded.c -o extra-topic.exe
.\extra-topic.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra extra-topic.c topic-list.c topic-text.c topic-file.c bounded.c -o extra-topic
./extra-topic
echo $?
```

**Expected result**

![Identify the additional entry. Extra 49. The break Statement](../../../assets/illustrations/c-workshop/score-series/outline-compare-04-result.svg)

Lesson 49 is present only in the revised file. Its title is `The break Statement`.

**Try it yourself.** Exchange the two input filenames in the source and build the program again. Which lesson now appears as extra? Compare that result with the number called missing in the previous exercise.

[Practice guide](../../../simple-steps/review-the-printer-copy.md) · [File and compiler reference](../../../wiki/photo-approvals.md)

[Previous](03-check-the-words.md) · [Episode 488](../../../videos/scripts/meet-umicom/488-extra-prints.md) · [Next](05-approved-set.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Reverse the search to identify extra photographs.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find photographs nobody requested

Four captions have been checked against the printer’s list. All four agree. A fifth print is still in the envelope. How can we name it without searching by hand?

## 1. Start from the other sheet

Put [extra-label.csv](00-files.md#extra-labelcsv) on the left and `approved-prints.csv` on the right. This time read each number from the printer’s reply and look for it on the approval sheet.

![Search the approval sheet for each number on the printer’s list.](../../../assets/illustrations/office-video/approval-extra-prints-desk.png)

## 2. Save `extra-prints.c`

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
    size_t extra = 0;
    for (size_t i = 0; i < reply.count; ++i) {
        const struct Picture *candidate = &reply.items[i];
        if (!album_find(&note, candidate->id)) {
            printf("Extra %d  %s\n", candidate->id, candidate->title);
            ++extra;
        }
    }
    printf("Extra pictures %zu\n", extra);
    release_album(&reply);
    release_album(&note);
    return extra ? 1 : 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra extra-prints.c album-file.c album.c csv-picture.c record.c -o extra-prints.exe
.\extra-prints.exe extra-label.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra extra-prints.c album-file.c album.c csv-picture.c record.c -o extra-prints
./extra-prints extra-label.csv
```

## 4. Check the result

Compare your terminal with this example.

```text
Extra 55  East entry
Extra pictures 1
```

The loop bound changed to `reply.count` because we are visiting every picture supplied by the printer. The search now uses `&note`. This example deliberately returns 1 for an extra print. It says nothing about missing photographs.

![Only the fifth print, photo 55, is missing from the approved list.](../../../assets/illustrations/office-video/approval-extra-prints-result.png)

## 5. Try one change

Try `returned-labels.csv`. Both lists contain four entries but 55 is still extra. Combine this result with the [previous check](03-check-the-words.md). Which number did 55 replace?

[Previous](03-check-the-words.md) · [Next](05-approved-set.md) · [Course contents](index.md) · [Office conversation 488](../../../videos/scripts/meet-umicom/488-extra-prints.md)

-->
