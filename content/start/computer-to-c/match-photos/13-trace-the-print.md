<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/13-trace-the-print.md

PURPOSE:
Recover the source row of a successful lookup in the same array.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Trace a match back to its file row

**How do I find the line to open in my editor?**

## 1. Check the order first

Open `loop-outline.txt` with line numbers visible. The loader keeps the file order and accepts one entry per line. Find lesson 50 using the search function. How many elements separate it from the first entry?

![Map positions to editor lines. 50           3          4](../../../assets/illustrations/c-workshop/score-series/outline-key-13-trace.svg)

## 2. Read `topic-position.c`

Save these supporting files in the same folder. [topic-list.h](../../../labs/native/score-series/topic-list.h) and [topic-list.c](../../../labs/native/score-series/topic-list.c) · [topic-text.h](../../../labs/native/score-series/topic-text.h) and [topic-text.c](../../../labs/native/score-series/topic-text.c) · [topic-file.h](../../../labs/native/score-series/topic-file.h) and [topic-file.c](../../../labs/native/score-series/topic-file.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c)

Input for this exercise · [loop-outline.txt](../../../labs/native/score-series/loop-outline.txt)

Save [topic-position.c](../../../labs/native/score-series/topic-position.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "topic-file.h"
#include <stdio.h>

int main(void)
{
    struct topics list;
    size_t bad;
    int status = load_topics("loop-outline.txt", &list, &bad);
    if (status)
        return status;
    const struct topic *hit = by_number(&list, 50);
    if (!hit)
        return 1;
    ptrdiff_t index = hit - list.rows;
    printf("Lesson %d\nIndex %td\nFile row %td\n", hit->number, index, index + 1);
    return 0;
}
```

After checking that the search succeeded, subtract the pointer to the first element from the pointer to the match. Both point into the same array. The difference counts elements. Adding one converts a zero-based index to a file row.

## 3. Build and check the result

Choose one terminal in the folder containing `topic-position.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra topic-position.c topic-list.c topic-text.c topic-file.c bounded.c -o topic-position.exe
.\topic-position.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra topic-position.c topic-list.c topic-text.c topic-file.c bounded.c -o topic-position
./topic-position
echo $?
```

**Expected result**

![Read all three numbers. File row 4](../../../assets/illustrations/c-workshop/score-series/outline-key-13-result.svg)

The three labels describe one entry. Lesson 50 is at index 3 and on line 4.

**Try it yourself.** Search for lesson 41. Expect index zero and file row one. Move the first entry to the end in a copy of the file and read the copy. Which value stays the same when the entry moves?

[Practice guide](../../../simple-steps/match-the-sleeves.md) · [File and compiler reference](../../../wiki/match-photos.md)

[Previous](12-keep-the-caption.md) · [Episode 473](../../../videos/scripts/meet-umicom/473-trace-the-print.md) · [Next](14-read-one-sleeve.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Follow a source line through a change of order.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Trace a print back to the original list

The two cameras in [the morning report](../print-report/index.md) recorded different times. After correcting their clocks we put the photographs in time order. Now we have a new sheet with the photo numbers written beside the original labels.

## 1. Follow just one label

Place `morning-shoot.txt` alongside `desk-reference.txt`. Find B 09:57 in both. In the original it is third. In the report it comes second. The digit at the far right tells you where to look on the original list.

![Camera B at 09:57 is third on the left and second on the right.](../../../assets/illustrations/office-video/match-trace-the-print-desk.png)

## 2. Save `trace-the-print.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "proof-sheet.h"
#include <stdio.h>

int main(void)
{
    struct PrintTray tray;
    const char *problem = load_prints("morning-shoot.txt", &tray);
    if (problem) {
        puts(problem);
        return 1;
    }
    for (size_t i = 0; i < tray.used; ++i) {
        const struct PrintRow *print = &tray.rows[i];
        int time = print->shot.original;
        printf("Place %zu  %c %02d:%02d  Original line %zu\n",
               i + 1, print->shot.camera, time / 60, time % 60,
               print->line);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra trace-the-print.c proof-sheet.c print-order.c shoot.c camera-time.c row.c -o trace-the-print.exe
.\trace-the-print.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra trace-the-print.c proof-sheet.c print-order.c shoot.c camera-time.c row.c -o trace-the-print
./trace-the-print
```

## 4. Check the result

Compare your terminal with this example.

```text
Place 1  A 10:04  Original line 1
Place 2  B 09:57  Original line 3
Place 3  B 09:59  Original line 2
Place 4  A 10:11  Original line 4
```

`load_prints` sorts by corrected time. We print the original reading so that we can check it against the camera label. The whole row moves together, including `line`. That number belongs to this particular copy of the original list.

![The program displays original lines 1, 3, 2 and 4 in meeting order.](../../../assets/illustrations/office-video/match-trace-the-print-result.png)

## 5. Try one change

Cover the original line numbers on the right. Work out which line to use for B 09:59. If you used its current place instead, which photograph would you pick?

[Previous](12-keep-the-caption.md) · [Next](14-read-one-sleeve.md) · [Course contents](index.md) · [Office conversation 473](../../../videos/scripts/meet-umicom/473-trace-the-print.md)

-->
