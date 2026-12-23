<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/36-unfinished-line.md

PURPOSE:
Keep an overlong request out of the next search.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the whole request after an overlong line

**Will the rest of a long word become another search?**

## 1. Reserve space for the ending zero

Draw five boxes. Leave the last one for the terminating zero. Try to fit `average` into the four remaining places. On a new line write `put`. That's the next request we want to read.

![Fit four letters and a terminator. Remaining   a g e   end of line](../../../assets/illustrations/c-workshop/score-series/fragment-36-trace.svg)

## 2. Read `read-fragment.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c)

Save [read-fragment.c](../../../labs/native/score-series/read-fragment.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "bounded.h"

int main(void)
{
    char text[5];
    for (;;) {
        enum line_state state = read_line(stdin, text, sizeof text);
        if (state == LINE_END)
            break;
        if (state == LINE_ERROR)
            return 2;
        if (state == LINE_BAD) {
            puts("Rejected line");
            continue;
        }
        printf("Received [%s]\n", text);
    }
    return 0;
}
```

The bounded reader keeps reading to the end of a rejected line. It reports `LINE_BAD` for the overlong input. The loop then starts again with the next complete line. We only display the buffer after a successful read.

## 3. Build and check the result

Choose one terminal in the folder containing `read-fragment.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

Type **average** and press Enter. Type **put** and press Enter. Finish with Ctrl+Z then Enter on Windows, or Ctrl+D on an empty line in a Linux terminal. Only then will the terminal be ready for the exit status command.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra read-fragment.c bounded.c -o read-fragment.exe
.\read-fragment.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra read-fragment.c bounded.c -o read-fragment
./read-fragment
echo $?
```

**Expected result**

![Discard one invalid request. Received \[put\]](../../../assets/illustrations/c-workshop/score-series/fragment-36-result.svg)

You should see one rejection followed by `Received [put]`. A separate reply for `age` would mean the first line was split into two requests.

**Try it yourself.** Replace `average` with `aver` and repeat the two-line demonstration. This time both entries should fit. If you see `age` as a separate entry in the first run, check where the reader stops consuming input.

[Practice guide](../../../simple-steps/choose-a-bookmark.md) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](35-number-or-row.md) · [Episode 388](../../../videos/scripts/meet-umicom/388-unfinished-line.md) · [Next](37-count-the-replies.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Retire the last menu if the reader rejects a new line.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Recover after a long line of input

You paste text from a message. The line is longer than the viewer can read. Pressing `#1` now could open the first result from your previous search. Let’s prevent that.

## 1. Make the last list unmistakable

Start with `:east`. Its first answer is the entry. Paste `/north lift window` on the next line. Count the slash, letters and both spaces. You get 18 characters. The line reader accepts up to 16. The name search separately allows up to 12 after spaces are tidied.

![A rejected request must retire the two east results.](../../../assets/illustrations/office-video/find-unfinished-line-desk.png)

## 2. Save `unfinished-line.c`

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
    if (load_shelf("visit-names.txt", &room.desk).result != SHELF_OK) return 1;
    if (load_album("revised.csv", &book, &line) != READ_OK) return 1;
    int status = 0;
    puts("Type a request. Blank line ends.");
    for (;;) {
        struct Row row;
        enum RowResult r = read_row(stdin, &row);
        if (r == ROW_END) break;
        if (r == ROW_ERROR) {
            status = 1;
            break;
        }
        if (r == ROW_INVALID) {
            forget_menu(&room);
            puts("Check the line and search again");
            continue;
        }
        if (!row.text[0]) break;
        request_photo(&room, &book, row.text);
    }
    release_album(&book);
    return status;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra unfinished-line.c finder-session.c desk-command.c browse-photo.c result-order.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o unfinished-line.exe
.\unfinished-line.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra unfinished-line.c finder-session.c desk-command.c browse-photo.c result-order.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o unfinished-line
./unfinished-line
```

## 4. Type the request

Type `:east`, `/north lift window`, `#1`, `/lift` and `#1` on separate lines. Press Enter again on an empty line. Only the program’s replies appear below. Compare your terminal with this example.

```text
Type a request. Blank line ends.
1  [east] entry  8
2  [east] lobby  44
Check the line and search again
Search for a name first
1  north [lift]  17
Page 3  North lift
```

The reader consumes the entire rejected line. Its last two letters cannot turn into another command. `continue` returns to the top of the loop without using `row.text`. A fresh search gives `#1` a new meaning.

![Scrollback can still show the old answers.](../../../assets/illustrations/office-video/find-unfinished-line-result.png)

## 5. Try one change

Replace the long request with `/northliftwest`. It fits the line but the 13 letters exceed the limit for a name. Compare the message. Does `#1` still require another search?

[Previous](35-number-or-row.md) · [Next](37-count-the-replies.md) · [Course contents](index.md) · [Office conversation 388](../../../videos/scripts/meet-umicom/388-unfinished-line.md)

-->
