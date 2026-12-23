<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/36-resume-the-strip.md

PURPOSE:
Start a new history at a uniquely resolved saved statement.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Start a new history at a saved statement

Open `division-mark.txt`. Its two lines identify a source and a statement. Look for an earlier jump or a cursor position. Neither is stored in this file.

## 1. Resolve before recording a jump

Start with an empty history. Load the mark and find the division in `average-after.txt`. A unique match gives line 11. Put that number into the new history.

![Compare saved and temporary data. New history    11](../../../assets/illustrations/c-workshop/score-series/mark-36-trace.svg)

## 2. Read `resume-division.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c) · [source-mark.h](../../../labs/native/score-series/source-mark.h) and [source-mark.c](../../../labs/native/score-series/source-mark.c) · [mark-file.h](../../../labs/native/score-series/mark-file.h) and [mark-file.c](../../../labs/native/score-series/mark-file.c) · [jump-list.h](../../../labs/native/score-series/jump-list.h) and [jump-list.c](../../../labs/native/score-series/jump-list.c)

Input for this exercise · [average-after.txt](../../../labs/native/score-series/average-after.txt) · [division-mark.txt](../../../labs/native/score-series/division-mark.txt)

Save [resume-division.c](../../../labs/native/score-series/resume-division.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "mark-file.h"
#include "jump-list.h"
#include <stdio.h>

int main(void)
{
    struct listing src;
    struct mark mark;
    struct history h = {0};
    if (!read_listing("average-after.txt", &src) ||
        load_mark("division-mark.txt", &mark))
        return 2;
    size_t n;
    if (!resolve_mark(&src, "average.c", &mark, &n) ||
        !jump_to(&h, src.count, n))
        return 1;
    printf("Resumed: %zu\nBack: %d\n", selected(&h), can_back(&h));
    return 0;
}
```

The revised listing has earlier lines, but this history contains only one visit. `can_back` reports zero. The number of the current source line says nothing about the number of earlier selections.

## 3. Build and check the result

Choose one terminal in the folder containing `resume-division.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra resume-division.c bounded.c listing.c source-mark.c mark-file.c jump-list.c -o resume-division.exe
.\resume-division.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra resume-division.c bounded.c listing.c source-mark.c mark-file.c jump-list.c -o resume-division
./resume-division
echo $?
```

![Check the first selection. Back: 0](../../../assets/illustrations/c-workshop/score-series/mark-36-result.svg)

Use `average-before.txt` from the [setup page](00-files.md) instead of the revision and recompile. Expect a current line of 10 and still no Back entry. Restore the revised file argument afterwards.

[Practice guide](../../../simple-steps/try-the-viewer.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](35-protect-forward.md) · [Episode 306](../../../videos/scripts/meet-umicom/306-resume-the-strip.md) · [Next](37-replay-the-walk.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read one saved number into a fresh history and show what the file leaves out.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Reopen a saved bookmark in the viewer

Your saved note contains one collection name and one photograph number. After reopening the picture, will you be able to go back to the west door?

## 1. Look for a list in the note

If you need `window.txt`, first follow [the exercise that creates it](14-save-one-mark.md). Open that file. Underline everything that could tell a new program where you went before the lift.

![The file names one photo. It contains no earlier visits.](../../../assets/illustrations/office-video/trail-resume-the-strip-desk.png)

## 2. Save `resume-the-strip.c`

Use the [practice folder and support files](00-files.md). Open [the viewer files](26-viewer-files.md).

```c
#include "saved-mark.h"
#include "photo-trail.h"
#include "photo-mark.h"
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    int id;
    enum MarkRead status = read_mark("window.txt", &id);
    if (status != MARK_OK) {
        puts(mark_message(status));
        return 1;
    }
    struct Album book = {0};
    size_t line;
    if (load_album("revised.csv", &book, &line) != READ_OK) {
        puts("Check revised.csv");
        return 1;
    }
    struct PhotoMark view;
    struct Trail today = {0};
    if (locate_print(&book, id, &view)) {
        visit(&today, id);
        printf("Opened %s  Visits %zu\n", view.photo.title, today.count);
        if (!go_back(&today)) puts("No earlier visit");
    } else {
        puts("This edition has no matching photo");
    }
    release_album(&book);
    return today.count == 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra resume-the-strip.c saved-mark.c mark-number.c row.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c -o resume-the-strip.exe
.\resume-the-strip.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra resume-the-strip.c saved-mark.c mark-number.c row.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c -o resume-the-strip
./resume-the-strip
```

## 4. Check the result

Compare your terminal with this example.

```text
Opened North lift  Visits 1
No earlier visit
```

The program starts with a new `Trail`. It adds one visit after finding the picture. Your two-line file tells it which photo to open. It contains no list of previous visits.

![A fresh history starts with the one photo we opened.](../../../assets/illustrations/office-video/trail-resume-the-strip-result.png)

## 5. Try one change

Change the chosen edition to `pocket-guide.csv`. Predict whether the program can add a visit. Compare that result with using `studio-mark.txt` as the input note.

[Previous](35-protect-forward.md) · [Next](37-replay-the-walk.md) · [Course contents](index.md) · [Office conversation 306](../../../videos/scripts/meet-umicom/306-resume-the-strip.md)

-->
