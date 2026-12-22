<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/38-photo-console.md

PURPOSE:
Read commands from the keyboard and combine validation, navigation and page lookup in a terminal viewer.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
