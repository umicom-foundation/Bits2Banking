<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/34-open-a-visit.md

PURPOSE:
Translate a decimal input line into a checked destination before moving.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Jump to a line typed at the terminal

The program first selects line 7 in the original source. At the prompt enter `10` to choose the division. Then repeat with a number beyond the listing.

## 1. Check the request in three steps

The reader must supply a complete line. The converter must find a number between 1 and the source length. Only then can a successful jump update the history.

![Follow a typed number. Jump               line 10](../../../assets/illustrations/c-workshop/score-series/mark-34-trace.svg)

## 2. Read `type-jump.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c) · [jump-list.h](../../../labs/native/score-series/jump-list.h) and [jump-list.c](../../../labs/native/score-series/jump-list.c)

Input for this exercise · [average-before.txt](../../../labs/native/score-series/average-before.txt)

Save [type-jump.c](../../../labs/native/score-series/type-jump.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "bounded.h"
#include "listing.h"
#include "line-choice.h"
#include "jump-list.h"

int main(void)
{
    struct listing src;
    if (!read_listing("average-before.txt", &src))
        return 2;
    struct history h = {0};
    if (!jump_to(&h, src.count, 7))
        return 1;
    char input[32];
    size_t n;
    puts("Jump from 7 to which line?");
    enum line_state state = read_line(stdin, input, sizeof input);
    if (state == LINE_ERROR)
        return 2;
    int ok = state == LINE_OK && line_number(input, src.count, &n) &&
             jump_to(&h, src.count, n);
    printf("Accepted: %d\nCurrent: %zu\n", ok, selected(&h));
    puts(line_at(&src, selected(&h)));
    return !ok;
}
```

The logical AND tests these conditions from left to right. When one fails, later operations are skipped. The program reads the current line after the attempt so you can see which selection survived.

## 3. Build and check the result

Choose one terminal in the folder containing `type-jump.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra type-jump.c bounded.c listing.c line-choice.c jump-list.c -o type-jump.exe
.\type-jump.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra type-jump.c bounded.c listing.c line-choice.c jump-list.c -o type-jump
./type-jump
echo $?
```

![Read the selected statement. average = d / 3.0;](../../../assets/illustrations/c-workshop/score-series/mark-34-result.svg)

Run again and type `14`. Expect an acceptance flag of 0, current line 7 and status 1. Compare with `10x`. If the two invalid requests move you, check whether conversion completed before calling `jump_to`.

[Practice guide](../../../simple-steps/try-the-viewer.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](33-second-desk.md) · [Episode 304](../../../videos/scripts/meet-umicom/304-open-a-visit.md) · [Next](35-protect-forward.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Recognise two commands and resolve a number before accepting a visit.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Turn a typed request into a visit

Use a lower-case b for Back and f for Forward. A number opens a photograph. In this lesson the requests are written into the program so you can predict the answer before you add a keyboard.

## 1. Translate four requests

Write 12, 17, b and f in a column. The first two requests add visits. The last two move between them. Find both photographs in `revised.csv`. Read [the viewer helper](26-viewer-files.md#browse-photoc) and look for the copy named `proposed`.

![A button moves the clip. A number asks for a photograph.](../../../assets/illustrations/office-video/trail-open-a-visit-desk.png)

## 2. Save `open-a-visit.c`

Use the [practice folder and support files](00-files.md). Open [the viewer files](26-viewer-files.md).

```c
#include "browse-photo.h"
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    struct Album book = {0};
    struct Trail trail = {0};
    size_t line;
    if (load_album("revised.csv", &book, &line) != READ_OK) {
        puts("Check revised.csv");
        return 1;
    }
    const char *requests[] = {"12", "17", "b", "f"};
    for (size_t i = 0; i < sizeof requests / sizeof requests[0]; ++i) {
        struct PhotoMark view;
        enum BrowseResult r = browse(&book, &trail, requests[i], &view);
        if (r == SHOWN)
            printf("%s  Page %zu  %s\n", requests[i], view.page, view.photo.title);
        else
            puts(browse_message(r));
    }
    release_album(&book);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra open-a-visit.c browse-photo.c photo-trail.c mark-number.c photo-mark.c album-file.c album.c csv-picture.c record.c -o open-a-visit.exe
.\open-a-visit.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra open-a-visit.c browse-photo.c photo-trail.c mark-number.c photo-mark.c album-file.c album.c csv-picture.c record.c -o open-a-visit
./open-a-visit
```

## 4. Check the result

Compare your terminal with this example.

```text
12  Page 9  West door
17  Page 3  North lift
b  Page 9  West door
f  Page 3  North lift
```

`strcmp` returns zero for two identical strings. The helper checks each complete command before it tries to read a number. It looks up the page using a copy of the history. Only a successful lookup makes that copy the new history.

![Only two photographs were added to the history.](../../../assets/illustrations/office-video/trail-open-a-visit-result.png)

## 5. Try one change

Change the first request to `"b"`. At that point there is no earlier photograph. Which later request can still show a picture? Count the successful visits.

[Previous](33-second-desk.md) · [Next](35-protect-forward.md) · [Course contents](index.md) · [Office conversation 304](../../../videos/scripts/meet-umicom/304-open-a-visit.md)

-->
