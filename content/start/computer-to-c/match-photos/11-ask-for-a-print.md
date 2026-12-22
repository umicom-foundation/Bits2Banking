<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/11-ask-for-a-print.md

PURPOSE:
Read a succession of requests against one open album.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Look up a number from the keyboard

Islam has a list of prints to check. She wants to type a number, read the caption and type the next number. The guide stays in memory until she finishes.

## 1. Decide how to stop

Make sure `revised.csv` is in your practice folder. Draw three boxes on paper. Label them Read a line, Check the number and Find the caption. Draw a way out of the first box for an empty line. We can use that to finish because an empty line can never be a photo number.

![An empty line finishes the session. A valid number goes to the guide.](../../../assets/illustrations/office-video/match-ask-for-a-print-desk.png)

## 2. Save `ask-for-a-print.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "album-file.h"
#include "mark-number.h"
#include "row.h"
#include <stdio.h>

int main(void)
{
    struct Album book = {0};
    size_t line;
    enum AlbumRead status = load_album("revised.csv", &book, &line);
    if (status != READ_OK) {
        puts(album_message(status));
        return 1;
    }

    int failed = 0;
    puts("Enter a photo number. Press Enter on an empty line to finish.");
    for (;;) {
        struct Row row;
        enum RowResult result = read_row(stdin, &row);
        if (result == ROW_ERROR) {
            puts("Input error");
            failed = 1;
            break;
        }
        if (result == ROW_END || (result == ROW_OK && !row.text[0]))
            break;
        int id;
        if (result != ROW_OK || !mark_number(row.text, &id)) {
            puts("Check number");
            continue;
        }
        const struct Picture *photo = album_find(&book, id);
        if (photo) printf("%d  %s\n", id, photo->title);
        else puts("No picture");
    }
    release_album(&book);
    return failed;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra ask-for-a-print.c row.c mark-number.c album-file.c album.c csv-picture.c record.c -o ask-for-a-print.exe
.\ask-for-a-print.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra ask-for-a-print.c row.c mark-number.c album-file.c album.c csv-picture.c record.c -o ask-for-a-print
./ask-for-a-print
```

## 4. Type the request

Type `44`, `44A`, `99` and `8`, pressing Enter after each one. Press Enter once more on the empty line. Compare your terminal with this example.

```text
Enter a photo number. Press Enter on an empty line to finish.
44
44  Lift lobby
44A
Check number
99
No picture
8
8  East entry
```

The single values on separate lines are what you typed. `continue` returns to the top of the loop. `break` leaves it. C checks the left side of `||` first. When the row is invalid the program skips the number check, so it cannot use the last good request by mistake.

![44A fails the number check and 99 has no picture.](../../../assets/illustrations/office-video/match-ask-for-a-print-result.png)

## 5. Try one change

Enter 8 twice. Next type a space and press Enter. A space is a character, so you should see `Check number`. Press Enter again without typing anything. The terminal prompt should return.

[Previous](10-number-request.md) · [Next](12-keep-the-caption.md) · [Course contents](index.md) · [Office conversation 471](../../../videos/scripts/meet-umicom/471-ask-for-a-print.md)
