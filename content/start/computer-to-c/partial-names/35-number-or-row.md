<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/35-number-or-row.md

PURPOSE:
Give a menu row and a source line distinct command formats.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Distinguish a source line from a result row

**Should I enter 2 or #2?**

## 1. Read the command before the number

Look at the original listing. Line two is blank. Now look at the results for `put`. The second row points to line eleven. Use `2` to ask for a source line and `#2` to choose a result.

![Read the two number systems. Row 2        output -\> source 11](../../../assets/illustrations/c-workshop/score-series/fragment-35-trace.svg)

## 2. Read `row-or-line.c`

Save these supporting files in the same folder. [label-matches.h](../../../labs/native/score-series/label-matches.h) and [label-matches.c](../../../labs/native/score-series/label-matches.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c)

Save [row-or-line.c](../../../labs/native/score-series/row-or-line.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "label-matches.h"
#include "line-choice.h"
#include <stdio.h>

int main(void)
{
    struct table t = {{{"input", 7}, {"output", 11}}, 2};
    struct hits h = search_labels(&t, "put", INSIDE);
    const char *requests[] = {"2", "#2", "#11", "11"};
    for (size_t i = 0; i < sizeof requests / sizeof requests[0]; ++i) {
        const char *s = requests[i];
        size_t n;
        printf("%s -> ", s);
        if (s[0] == '#' && line_number(s + 1, h.count, &n)) {
            const struct label *item = choice(&h, n);
            if (item)
                printf("line %zu\n", item->line);
        } else if (line_number(s, 13, &n)) {
            printf("line %zu\n", n);
        } else {
            puts("invalid");
        }
    }
    return 0;
}
```

The character at the start tells us which limit to pass to `line_number`. A row is checked against the number of matches. A direct line number is checked against the thirteen lines in this version of the program.

## 3. Build and check the result

Choose one terminal in the folder containing `row-or-line.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra row-or-line.c label-matches.c line-names.c bounded.c line-choice.c -o row-or-line.exe
.\row-or-line.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra row-or-line.c label-matches.c line-names.c bounded.c line-choice.c -o row-or-line
./row-or-line
echo $?
```

**Expected result**

![Compare the same digits. #2 -\> line 11](../../../assets/illustrations/c-workshop/score-series/fragment-35-result.svg)

The first two requests lead to lines two and eleven. The third is invalid because the menu has just two rows. The last asks for line eleven directly.

**Try it yourself.** Try `#1` and `7`. They should both lead to line seven for this search. Then try `#7`. The line exists, but the menu has only two entries. This example reports the destination without opening it.

[Practice guide](../../../simple-steps/choose-a-bookmark.md) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](34-request-mark.md) · [Episode 387](../../../videos/scripts/meet-umicom/387-number-or-row.md) · [Next](36-unfinished-line.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use a leading hash to distinguish two kinds of number.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep a row number separate from a photo number

A printed photograph keeps its number when you change the order of the list. A row number lasts only as long as the results you are looking at. Our viewer accepts both.

## 1. Follow two paths through the viewer

Open [finder-session.c](00-files.md#finder-sessionc). Find `case '#'`. It sends the digits after the hash to `open_choice`. Find `default`. A number on its own goes to the earlier `desk_command` function. Now check whether picture 2 exists in `revised.csv`.

![A request for row 2 needs the displayed list.](../../../assets/illustrations/office-video/find-number-or-row-desk.png)

## 2. Save `number-or-row.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "finder-session.h"
#include "album-file.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct SearchDesk room = {0};
    struct Album book = {0};
    size_t line;
    if (load_shelf("visit-names.txt", &room.desk).result != SHELF_OK) return 1;
    if (load_album("revised.csv", &book, &line) != READ_OK) return 1;
    request_photo(&room, &book, ":east");
    request_photo(&room, &book, "2");
    request_photo(&room, &book, "#2");
    request_photo(&room, &book, "44");
    release_album(&book);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra number-or-row.c finder-session.c desk-command.c browse-photo.c result-order.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o number-or-row.exe
.\number-or-row.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra number-or-row.c finder-session.c desk-command.c browse-photo.c result-order.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o number-or-row
./number-or-row
```

## 4. Check the result

Compare your terminal with this example.

```text
1  [east] entry  8
2  [east] lobby  44
No photo in this guide
Page 5  Lift lobby
Page 5  Lift lobby
```

The first number on each row is the choice. The last number belongs to the photograph. `#2` uses the second row to look up 44. Typing `44` directly reaches the same page. The page number tells you where the picture is in this edition.

![Only the hash sends the digits to the list of matches.](../../../assets/illustrations/office-video/find-number-or-row-result.png)

## 5. Try one change

Change the search to `:east l`. Leave the other requests alone. Which request now gives `Outside this menu`? Change it to `#1` to open the lobby again.

[Previous](34-request-mark.md) · [Next](36-unfinished-line.md) · [Course contents](index.md) · [Office conversation 387](../../../videos/scripts/meet-umicom/387-number-or-row.md)

-->
