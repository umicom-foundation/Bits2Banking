<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/24-open-the-answer.md

PURPOSE:
Use the line number in a result to display the full source statement.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Print the selected source statement

**How do we get from result two to line eleven?**

## 1. Follow the selected number

Put the saved names beside `average-before.txt`. Start at the second result for `put`. Read the number stored beside `output` and follow it into the source file. Keep the blank second line when counting.

![Follow row two. 2            output       11](../../../assets/illustrations/c-workshop/score-series/fragment-24-trace.svg)

## 2. Read `open-statement.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c) · [label-matches.h](../../../labs/native/score-series/label-matches.h) and [label-matches.c](../../../labs/native/score-series/label-matches.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c)

Input for this exercise · [average-before.txt](../../../labs/native/score-series/average-before.txt)

Save [open-statement.c](../../../labs/native/score-series/open-statement.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "listing.h"
#include "label-matches.h"
#include <stdio.h>

int main(void)
{
    struct listing src;
    if (!read_listing("average-before.txt", &src))
        return 2;
    struct table t = {{{"input", 7}, {"output", 11}}, 2};
    struct hits h = search_labels(&t, "put", INSIDE);
    const struct label *p = choice(&h, 2);
    if (!still_listed(&t, p))
        return 1;
    const char *text = line_at(&src, p->line);
    if (!text)
        return 1;
    printf("%zu:%s\n", p->line, text);
    return 0;
}
```

The call to `choice` selects a result. Its `line` member supplies the number for `line_at`. That function checks the number and converts it to an array index. The final `printf` displays the line as text.

## 3. Build and check the result

Choose one terminal in the folder containing `open-statement.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra open-statement.c bounded.c listing.c label-matches.c line-names.c -o open-statement.exe
.\open-statement.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra open-statement.c bounded.c listing.c label-matches.c line-names.c -o open-statement
./open-statement
echo $?
```

**Expected result**

![Display the source as text. 11:    printf("The average is %f\\n", average);](../../../assets/illustrations/c-workshop/score-series/fragment-24-result.svg)

You should see the literal text `The average is %f` inside the displayed statement. The viewer prints a string with `%s`. It does not interpret the percent sign inside that string as another instruction.

**Try it yourself.** Select row one instead. Look for `scanf` on line seven. If the number is right but the text is wrong, compare the blank lines and indentation in your copy of the listing with the original.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](23-different-pair.md) · [Episode 376](../../../videos/scripts/meet-umicom/376-open-the-answer.md) · [Next](25-missing-from-pocket.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Follow a choice through its bookmark to the current page.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Open the chosen photo in the guide

The photograph has a number, the menu has a number and the guide has page numbers. Take one choice all the way through without mixing them up.

## 1. Look up 44 in the guide

Find `east lobby=44` in [visit-names.txt](00-files.md#visit-namestxt). Now open [revised.csv](00-files.md#revisedcsv). Count photographs below the heading, starting at one. What caption do you see on the fifth line of photographs?

![The viewer uses the number at the right to look in the guide.](../../../assets/illustrations/office-video/find-open-the-answer-desk.png)

## 2. Save `open-the-answer.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "pick-result.h"
#include "album-file.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Results menu;
    if (load_shelf("visit-names.txt", &desk).result != SHELF_OK) return 1;
    if (find_labels(&desk, "east", AT_START, &menu) != SEARCHED) return 1;
    struct Album book = {0};
    struct Trail visits = {0};
    struct PhotoMark view;
    size_t line;
    if (load_album("revised.csv", &book, &line) != READ_OK) return 1;
    enum Pick r = open_choice(&desk, &menu, "2", &book, &visits, &view);
    if (r == PICKED) {
        printf("Photo %d\n", on_screen(&visits));
        printf("Page %zu  %s\n", view.page, view.photo.title);
    } else {
        puts(pick_message(r));
    }
    release_album(&book);
    return r == PICKED ? 0 : 1;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra open-the-answer.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o open-the-answer.exe
.\open-the-answer.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra open-the-answer.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o open-the-answer
./open-the-answer
```

## 4. Check the result

Compare your terminal with this example.

```text
Photo 44
Page 5  Lift lobby
```

Inside [open_choice](00-files.md#pick-resultc), `choose_label` checks the name and number. The earlier `open_named` function then finds that photo and records a visit. The bookmark is called east lobby. The photographer’s caption is Lift lobby. They refer to the same picture.

![The caption belongs to the photograph. The bookmark has its own label.](../../../assets/illustrations/office-video/find-open-the-answer-result.png)

## 5. Try one change

Change the choice to `1`. Predict photo 8 and page 1. What would you see if you searched the saved labels for `lift`? The caption on page 5 does not make the label east lobby a match.

[Previous](23-different-pair.md) · [Next](25-missing-from-pocket.md) · [Course contents](index.md) · [Office conversation 376](../../../videos/scripts/meet-umicom/376-open-the-answer.md)

-->
