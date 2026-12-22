<!--
Umicom Bits2Banking
File: content/start/computer-to-c/two-words/08-find-the-sign.md

PURPOSE:
Read two words in either order and select a result with the existing photo viewer.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Search for two words and open a page

The envelope says `sign east`. The label in the guide reads `east sign`. You want to look up the photograph, check the caption and leave the guide as you found it.

## 1. Check the guide and choose a question

Use `signs.txt` and `revised.csv`. This exercise has its own keyboard loop. Type two complete words without a search symbol. A hash followed by a number still selects a row. Before you run it, predict the result of entering the words in reverse order.

![The label has the same words in a different order.](../../../assets/illustrations/office-video/pair-find-the-sign-desk.png)

## 2. Save `find-the-sign.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "word-pair.h"
#include "pick-result.h"
#include "shelf-file.h"
#include "album-file.h"
#include "row.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Album guide = {0};
    struct Results menu = {0};
    struct Trail visits = {0};
    size_t line;
    if (load_shelf("signs.txt", &desk).result != SHELF_OK) {
        fputs("Check signs.txt\n", stderr);
        return 1;
    }
    if (load_album("revised.csv", &guide, &line) != READ_OK) {
        fputs("Check revised.csv\n", stderr);
        return 1;
    }

    puts("Two words or #row. Blank line ends.");
    int status = 0;
    for (;;) {
        struct Row input;
        enum RowResult r = read_row(stdin, &input);
        if (r == ROW_END) break;
        if (r == ROW_ERROR) {
            fputs("Input error\n", stderr);
            status = 1;
            break;
        }
        if (r == ROW_INVALID) {
            menu = (struct Results){0};
            puts("Check the line and search again");
            continue;
        }
        if (!input.text[0]) break;
        if (input.text[0] == '#') {
            struct PhotoMark page;
            enum Pick picked = open_choice(&desk, &menu, input.text + 1,
                                           &guide, &visits, &page);
            if (picked == PICKED) printf("Page %zu  %s\n", page.page, page.photo.title);
            else puts(pick_message(picked));
        } else {
            enum PairReply reply = match_pair(&desk, input.text, &menu);
            if (reply == PAIR_READY) print_results(&menu);
            else puts(pair_reply(reply));
        }
    }
    release_album(&guide);
    return status;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra find-the-sign.c word-pair.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o find-the-sign.exe
.\find-the-sign.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra find-the-sign.c word-pair.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o find-the-sign
./find-the-sign
```

## 4. Type the request

Type `sign east`, `#1`, `east sign`, `west door` and `#1`, pressing Enter after each. End with an empty line. The example shows only the replies. Compare your terminal with this example.

```text
Two words or #row. Blank line ends.
1  east [sign]  8
Page 1  East entry
1  [east] sign  8
No matching names
Search for a name first
```

Only `#1` after a successful search opens a page. The caption comes from the guide. The name comes from the bookmarks. The final `west door` finds no rows, so the last choice cannot reuse an earlier result.

![A new question replaces the old answers.](../../../assets/illustrations/office-video/pair-find-the-sign-result.png)

## 5. Try one change

Type `inside sign` and then `#1`. Which of the two words has brackets around it? Check the caption against photo 44 in the guide. Then try `SIGN   inside` to see what changes.

[Previous](07-same-photo-trap.md) · [Next](../../../simple-steps/search-the-envelope.md) · [Course contents](index.md) · [Office conversation 400](../../../videos/scripts/meet-umicom/400-find-the-sign.md)

[Next · Read the date on the envelope](../photo-dates/01-envelope-date.md)
