<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/38-photo-console.md

PURPOSE:
Navigate the average source in a terminal with line numbers, Back and Forward.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Navigate the source from a terminal

You can now control the history from the keyboard. In the program below, type a line number or one command per line. Use lowercase `b` for Back, `f` for Forward and `q` to finish.

## 1. Follow the command loop

The program reads a complete line before deciding what it means. The quit command ends the loop. The other letters move the cursor. A decimal request must be valid before it changes the history.

![Try the commands. b       return to the sum](../../../assets/illustrations/c-workshop/score-series/mark-38-trace.svg)

## 2. Read `line-browser.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c) · [jump-list.h](../../../labs/native/score-series/jump-list.h) and [jump-list.c](../../../labs/native/score-series/jump-list.c)

Input for this exercise · [average-before.txt](../../../labs/native/score-series/average-before.txt)

Save [line-browser.c](../../../labs/native/score-series/line-browser.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "bounded.h"
#include "listing.h"
#include "line-choice.h"
#include "jump-list.h"
#include <string.h>

int main(void)
{
    struct listing src;
    if (!read_listing("average-before.txt", &src))
        return 2;
    struct history h = {0};
    char input[32];
    puts("Line, b, f or q");
    for (;;) {
        enum line_state state = read_line(stdin, input, sizeof input);
        if (state == LINE_END)
            return 0;
        if (state == LINE_ERROR)
            return 2;
        if (state != LINE_OK) {
            puts("Invalid input");
            continue;
        }
        if (!strcmp(input, "q"))
            return 0;
        size_t n;
        int ok;
        if (!strcmp(input, "b"))
            ok = go_back(&h);
        else if (!strcmp(input, "f"))
            ok = go_next(&h);
        else
            ok = line_number(input, src.count, &n) && jump_to(&h, src.count, n);
        if (!ok) {
            puts("No move");
            continue;
        }
        n = selected(&h);
        printf("%zu:%s\n", n, line_at(&src, n));
    }
}
```

The viewer prints the selected text for every accepted request, even if you type the current number again. It prints `No move` for a refused jump or an unavailable direction. The prompt appears only once.

## 3. Build and check the result

Choose one terminal in the folder containing `line-browser.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra line-browser.c bounded.c listing.c line-choice.c jump-list.c -o line-browser.exe
.\line-browser.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra line-browser.c bounded.c listing.c line-choice.c jump-list.c -o line-browser
./line-browser
echo $?
```

![Read the viewer output. 9:    d = a + b + c;](../../../assets/illustrations/c-workshop/score-series/mark-38-result.svg)

Type `9`, `10`, `b`, `f`, `q` and press Enter after each. Then start again with `b`. Expect `No move`. Try line 14 and then 7 to check recovery. If nothing follows the prompt, check that you pressed Enter.

[Practice guide](../../../simple-steps/try-the-viewer.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](37-replay-the-walk.md) · [Episode 308](../../../videos/scripts/meet-umicom/308-photo-console.md) · [Next](39-desk-files.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read commands from the keyboard and combine validation, navigation and page lookup in a terminal viewer.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Build a small photograph viewer for the terminal

This viewer shows a picture’s caption, page and visit number. The photographs themselves are in the guide. You can now choose which one to look up each time the program asks.

## 1. Plan a short session

Write these requests in order on a slip of paper. Start with 12, then 17. Go back with b. Ask for 999. Try f. Predict the visit count after every request before you type it.

![The request for 999 leaves the next visit available.](../../../assets/illustrations/office-video/trail-photo-console-desk.png)

## 2. Save `photo-console.c`

Use the [practice folder and support files](00-files.md). Open [the viewer files](26-viewer-files.md).

```c
#include "browse-photo.h"
#include "album-file.h"
#include "row.h"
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
    int failed = 0;
    for (;;) {
        puts("Photo number, b, f or Enter to finish");
        struct Row input;
        enum RowResult r = read_row(stdin, &input);
        if (r == ROW_END) break;
        if (r == ROW_ERROR) {
            puts("Cannot read the request");
            failed = 1;
            break;
        }
        if (r != ROW_OK) {
            puts("Check the input line");
            continue;
        }
        if (!input.text[0]) break;
        struct PhotoMark view;
        enum BrowseResult result = browse(&book, &trail, input.text, &view);
        if (result == SHOWN)
            printf("%zu of %zu  Page %zu  %s\n", trail.current + 1,
                   trail.count, view.page, view.photo.title);
        else
            puts(browse_message(result));
    }
    release_album(&book);
    return failed;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra photo-console.c browse-photo.c photo-trail.c mark-number.c photo-mark.c album-file.c album.c csv-picture.c record.c row.c -o photo-console.exe
.\photo-console.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra photo-console.c browse-photo.c photo-trail.c mark-number.c photo-mark.c album-file.c album.c csv-picture.c record.c row.c -o photo-console
./photo-console
```

## 4. Type the request

Type `12`, `17`, `b`, `999` and `f`, pressing Enter after each one. Press Enter once more on an empty line. The excerpt below shows just the replies, omitting the repeated prompt and your typing. Compare your terminal with this example.

```text
1 of 1  Page 9  West door
2 of 2  Page 3  North lift
1 of 2  Page 9  West door
No photo in this guide
2 of 2  Page 3  North lift
```

`read_row` has to succeed before the program inspects the text. A blank line ends the loop. A bad line goes back to the prompt. A failed lookup leaves the current visit in place. When the loop finishes, the program releases the guide.

![Only a successful new visit replaces the forward path.](../../../assets/illustrations/office-video/trail-photo-console-result.png)

## 5. Try one change

Try `12`, `17`, `b`, `21`, then `f`. Compare the last response with the earlier one. Explain which request made the difference. Press Enter on an empty line to finish.

[Previous](37-replay-the-walk.md) · [Next](../../../simple-steps/try-the-viewer.md) · [Course contents](index.md) · [Office conversation 308](../../../videos/scripts/meet-umicom/308-photo-console.md)

[Next project · Keep a place for tomorrow](39-desk-files.md)

-->
