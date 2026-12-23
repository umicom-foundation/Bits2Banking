<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/40-search-the-guide.md

PURPOSE:
Search saved names, select a numbered result and print its source line.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find and open a statement from the keyboard

**How do I get from put to the line that prints the answer?**

## 1. Follow a complete request

Open `statement-names.txt` beside the source listing. Find `input` and `output`. Type `/put` in the running program and read both results. Before you enter `#2`, tell me which statement you expect to see.

![Choose the second result. 2  output  11](../../../assets/illustrations/c-workshop/score-series/fragment-40-trace.svg)

## 2. Read `view-by-fragment.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c) · [read-binding.h](../../../labs/native/score-series/read-binding.h) and [read-binding.c](../../../labs/native/score-series/read-binding.c) · [name-file.h](../../../labs/native/score-series/name-file.h) and [name-file.c](../../../labs/native/score-series/name-file.c) · [search-key.h](../../../labs/native/score-series/search-key.h) and [search-key.c](../../../labs/native/score-series/search-key.c) · [label-matches.h](../../../labs/native/score-series/label-matches.h) and [label-matches.c](../../../labs/native/score-series/label-matches.c)

Input for this exercise · [average-before.txt](../../../labs/native/score-series/average-before.txt) · [statement-names.txt](../../../labs/native/score-series/statement-names.txt)

Save [view-by-fragment.c](../../../labs/native/score-series/view-by-fragment.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "bounded.h"
#include "listing.h"
#include "line-choice.h"
#include "name-file.h"
#include "search-key.h"
#include "label-matches.h"

int main(void)
{
    struct listing src;
    struct table names;
    size_t bad;
    if (!read_listing(ORIGINAL_LISTING, &src)) {
        puts("Check average-before.txt");
        return 2;
    }
    int status = load_names("statement-names.txt", src.count, &names, &bad);
    if (status) {
        if (status == 1)
            printf("Check row %zu\n", bad);
        else
            puts("Cannot read statement-names.txt");
        return status;
    }
    struct hits h = {0};
    char text[32], key[NAME_BYTES];
    puts("/letters  #row  line  q");
    for (;;) {
        enum line_state state = read_line(stdin, text, sizeof text);
        if (state == LINE_END)
            return 0;
        if (state == LINE_ERROR)
            return 2;
        if (state == LINE_BAD) {
            h.count = 0;
            puts("Invalid line");
            continue;
        }
        if (text[0] == 'q' && text[1] == '\0')
            return 0;
        if (text[0] == '/') {
            h.count = 0;
            if (!search_key(text + 1, key)) {
                puts("Invalid term");
                continue;
            }
            h = search_labels(&names, key, INSIDE);
            if (!h.count)
                puts("No match");
            for (size_t i = 0; i < h.count; ++i)
                printf("%zu  %s  %zu\n", i + 1, h.items[i].name, h.items[i].line);
            continue;
        }
        size_t n;
        if (text[0] == '#') {
            if (!line_number(text + 1, h.count, &n)) {
                puts("Invalid row");
                continue;
            }
            const struct label *p = choice(&h, n);
            if (!still_listed(&names, p))
                return 1;
            n = p->line;
        } else if (!line_number(text, src.count, &n)) {
            puts("Invalid command");
            continue;
        }
        const char *line = line_at(&src, n);
        if (!line)
            return 1;
        printf("%zu:%s\n", n, line);
    }
}
```

Each search clears the old count before validating the new request. The program builds a menu of matching names. A row selection retrieves a saved pair, checks it against the table and uses its line number to read the source.

## 3. Build and check the result

Choose one terminal in the folder containing `view-by-fragment.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

After the program starts, enter `/put`, `#2`, `/sum`, `#2`, `6` and `q` in that order. Press Enter after each command. A number sign at a PowerShell prompt starts a comment, so wait for the viewer to start.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra view-by-fragment.c bounded.c listing.c line-choice.c line-names.c read-binding.c name-file.c search-key.c label-matches.c -o view-by-fragment.exe
.\view-by-fragment.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra view-by-fragment.c bounded.c listing.c line-choice.c line-names.c read-binding.c name-file.c search-key.c label-matches.c -o view-by-fragment
./view-by-fragment
echo $?
```

**Expected result**

![Check the line and clear the menu. 11:    printf("The average is %f\\n", average);](../../../assets/illustrations/c-workshop/score-series/fragment-40-result.svg)

The first selection prints source line eleven. After the unsuccessful search the same selection is invalid. Entering six directly still displays the prompt. The loop ends when you type `q`.

**Try it yourself.** Run the viewer again. Enter `/av`, then `#1`. Check that the selected line divides the sum by 3.0. Which name in the list allowed you to find that calculation with only two letters? Finish with `q`.

[Practice guide](../../../simple-steps/choose-a-bookmark.md) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](39-two-readers.md) · [Episode 392](../../../videos/scripts/meet-umicom/392-search-the-guide.md) · [Next](../two-words/index.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Search, choose, follow a second bookmark and go back to the original photograph.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Use the photo viewer from the keyboard

The photographer wants to compare the entrance with the lobby. You remember the word `east`. Use the viewer to find both pictures, go back to the entrance and read out its photo number.

## 1. Get the files ready

Put `visit-names.txt` and `revised.csv` next to your source files. Check that the first starts with `reception` and the second with `id,title`. The viewer prints the page and caption for you to look up in the guide. It does not display an image file.

![The printed entrance is on page 1.](../../../assets/illustrations/office-video/find-search-the-guide-desk.png)

## 2. Save `search-the-guide.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "finder-session.h"
#include "album-file.h"
#include "shelf-file.h"
#include "row.h"
#include <stdio.h>

int main(void)
{
    struct SearchDesk room = {0};
    struct Album book = {0};
    size_t line;
    if (load_shelf("visit-names.txt", &room.desk).result != SHELF_OK) {
        fputs("Check visit-names.txt\n", stderr);
        return 1;
    }
    if (load_album("revised.csv", &book, &line) != READ_OK) {
        fputs("Check revised.csv\n", stderr);
        return 1;
    }
    int status = 0;
    puts(":start   /anywhere   =word   #row   b back   f forward");
    puts("Blank line ends. Changes last for this session.");
    for (;;) {
        struct Row input;
        enum RowResult r = read_row(stdin, &input);
        if (r == ROW_END) break;
        if (r == ROW_ERROR) {
            fputs("Could not read the next request\n", stderr);
            status = 1;
            break;
        }
        if (r == ROW_INVALID) {
            forget_menu(&room);
            puts("Check the line and search again");
            continue;
        }
        if (input.text[0] == '\0') break;
        request_photo(&room, &book, input.text);
    }
    int last = on_screen(&room.visits);
    if (last) printf("Last photo %d\n", last);
    release_album(&book);
    return status;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra search-the-guide.c finder-session.c desk-command.c browse-photo.c result-order.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o search-the-guide.exe
.\search-the-guide.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra search-the-guide.c finder-session.c desk-command.c browse-photo.c result-order.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o search-the-guide
./search-the-guide
```

## 4. Type the request

Enter `:east`, `#1`, `/lobby`, `#1` and `b`, one request per line. Press Enter on an empty line to finish. The example shows only the replies. Compare your terminal with this example.

```text
:start   /anywhere   =word   #row   b back   f forward
Blank line ends. Changes last for this session.
1  [east] entry  8
2  [east] lobby  44
Page 1  East entry
1  east [lobby]  44
Page 5  Lift lobby
Page 1  East entry
Last photo 8
```

The search for `lobby` replaces your menu. It leaves your first visit alone. The second `#1` therefore opens a different page, and `b` takes you back to the entrance. Ending the session prints the last photo number. The original files stay as they were.

![Back follows the photographs you opened.](../../../assets/illustrations/office-video/find-search-the-guide-result.png)

## 5. Try one change

Repeat the session. This time type `f` before the empty line. Expect `Last photo 44`. For more practice follow [the desk exercise](../../../simple-steps/choose-a-bookmark.md) or use the [command list](../../../wiki/partial-names.md).

[Previous](39-two-readers.md) · [Next](../../../simple-steps/choose-a-bookmark.md) · [Course contents](index.md) · [Office conversation 392](../../../videos/scripts/meet-umicom/392-search-the-guide.md)

[Next · Was it east sign or sign east?](../two-words/01-word-order.md)

-->
