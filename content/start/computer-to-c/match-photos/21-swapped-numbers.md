<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/21-swapped-numbers.md

PURPOSE:
Distinguish a known lesson number from a correct number and title pair.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find two titles attached to the wrong numbers

**How can four lookups succeed when two rows are wrong?**

## 1. Compare the first two pairs

Place `loop-swapped.txt` beside the original extract. Read just the numbers down both files. Now cover the numbers and read the first two titles. What moved and what stayed where it was?

![Keep the numbers fixed. 41       The while Loop    The for Loop](../../../assets/illustrations/c-workshop/score-series/outline-key-21-trace.svg)

## 2. Read `swapped-topics.c`

Save these supporting files in the same folder. [topic-list.h](../../../labs/native/score-series/topic-list.h) and [topic-list.c](../../../labs/native/score-series/topic-list.c) · [topic-text.h](../../../labs/native/score-series/topic-text.h) and [topic-text.c](../../../labs/native/score-series/topic-text.c) · [topic-file.h](../../../labs/native/score-series/topic-file.h) and [topic-file.c](../../../labs/native/score-series/topic-file.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c)

Input for this exercise · [loop-swapped.txt](../../../labs/native/score-series/loop-swapped.txt)

Save [swapped-topics.c](../../../labs/native/score-series/swapped-topics.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "topic-file.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct topics list;
    size_t bad;
    int status = load_topics("loop-swapped.txt", &list, &bad);
    if (status)
        return status;
    size_t known = 0, correct = 0;
    for (size_t i = 0; i < list.count; ++i) {
        const struct topic *row = &list.rows[i];
        const struct topic *ref = by_number(&outline, row->number);
        if (!ref)
            continue;
        ++known;
        if (!strcmp(ref->title, row->title))
            ++correct;
        else
            printf("Check %d\n", row->number);
    }
    printf("Known %zu  Correct %zu\n", known, correct);
    return 0;
}
```

The first counter increases whenever the lookup finds a number. The second increases only when the title for that number also agrees. A message identifies each row that failed the second comparison.

## 3. Build and check the result

Choose one terminal in the folder containing `swapped-topics.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra swapped-topics.c topic-list.c topic-text.c topic-file.c bounded.c -o swapped-topics.exe
.\swapped-topics.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra swapped-topics.c topic-list.c topic-text.c topic-file.c bounded.c -o swapped-topics
./swapped-topics
echo $?
```

**Expected result**

![Read the two counters. Known 4  Correct 2](../../../assets/illustrations/c-workshop/score-series/outline-key-21-result.svg)

The first two titles are exchanged. All four numbers exist, but only two titles agree.

**Try it yourself.** Point the loader at `loop-outline.txt` and run it again. The known count should still be four. The correct count should rise to four. If both counts were four on the earlier file, check which titles you compared.

[Practice guide](../../../simple-steps/match-the-sleeves.md) · [File and compiler reference](../../../wiki/match-photos.md)

[Previous](20-caption-the-report.md) · [Episode 481](../../../videos/scripts/meet-umicom/481-swapped-numbers.md) · [Next](22-check-the-backs.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare two real captions with the subject of each photograph.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Spot a mistake that passes every lookup

Sara reads the backs of two prints. The one with the entrance sign says 8. The lift lobby says 44. Keep those observations on a separate piece of paper. Someone has mixed up the numbers on a new sheet.

## 1. Check what changed

Open [swapped-numbers.txt](00-files.md#swapped-numberstxt). Compare the first and third camera labels with the same lines on `sleeve-map.txt`. Both labels still match. Look at the last column. The program below reads only the two entries under discussion.

![Photo 8 shows the east entrance and 44 shows the lift.](../../../assets/illustrations/office-video/match-swapped-numbers-desk.png)

## 2. Save `swapped-numbers.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "album-file.h"
#include "sleeve-map.h"
#include <stdio.h>

int main(void)
{
    struct Sleeves list;
    const char *problem = load_sleeves("swapped-numbers.txt", &list);
    if (problem || list.count != 4) {
        puts(problem ? problem : "Expected four sleeves");
        return 1;
    }
    struct Album book = {0};
    size_t line;
    enum AlbumRead status = load_album("revised.csv", &book, &line);
    if (status != READ_OK) {
        puts(album_message(status));
        return 1;
    }
    size_t positions[] = {0, 2};
    for (size_t i = 0; i < 2; ++i) {
        const struct Sleeve *s = &list.items[positions[i]];
        const struct Picture *p = album_find(&book, s->number);
        printf("%c  %d  %s\n", s->shot.camera, s->number,
               p ? p->title : "No picture");
    }
    release_album(&book);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra swapped-numbers.c sleeve-map.c mark-number.c shoot.c camera-time.c row.c album-file.c album.c csv-picture.c record.c -o swapped-numbers.exe
.\swapped-numbers.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra swapped-numbers.c sleeve-map.c mark-number.c shoot.c camera-time.c row.c album-file.c album.c csv-picture.c record.c -o swapped-numbers
./swapped-numbers
```

## 4. Check the result

Compare your terminal with this example.

```text
A  44  Lift lobby
B  8  East entry
```

Both numbers are valid. The program accurately reports what the sheet says. Compare the first result with the entrance photograph. Even a perfect search gives you the wrong words when you give it the wrong number.

![The mistaken sheet asks for 44 on A and 8 on B.](../../../assets/illustrations/office-video/match-swapped-numbers-result.png)

## 5. Try one change

Replace `"swapped-numbers.txt"` with `"sleeve-map.txt"`. Check the two results against Sara’s observations. What would happen if you took your expected answers from the sheet you were checking?

[Previous](20-caption-the-report.md) · [Next](22-check-the-backs.md) · [Course contents](index.md) · [Office conversation 481](../../../videos/scripts/meet-umicom/481-swapped-numbers.md)

-->
