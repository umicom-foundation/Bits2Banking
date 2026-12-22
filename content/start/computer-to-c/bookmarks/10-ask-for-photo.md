<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/10-ask-for-photo.md

PURPOSE:
Keep a guide open across several requests and recover cleanly from a mistyped number.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Ask for a photograph at the keyboard

The next caller wants to check three bookmarks. You can keep the same guide open and ask for a new number after each reply.

## 1. Practise the replies

Use the revised guide for the whole call. For each line decide whether to finish, ask again, look up a photo or report that an otherwise valid number is missing.

![An invalid number, a missing picture and a match produce different replies.](../../../assets/illustrations/office-video/bookmark-ask-for-photo-desk.png)

## 2. Save `ask-for-photo.c`

Use the [practice folder and support files](00-files.md). Use [the number reader](00-files.md#mark-numberh).

```c
#include "photo-mark.h"
#include "mark-number.h"
#include "album-file.h"
#include "row.h"
#include <stdio.h>

int main(void)
{
    struct Album guide = {0};
    size_t line;
    if (load_album("revised.csv", &guide, &line) != READ_OK) return 1;
    int failed = 0;
    for (;;) {
        puts("Photo ID or Enter");
        struct Row row;
        enum RowResult status = read_row(stdin, &row);
        if (status == ROW_END) break;
        if (status == ROW_ERROR) {
            puts("Input error");
            failed = 1;
            break;
        }
        if (status == ROW_OK && !row.text[0]) break;
        int id;
        if (status != ROW_OK || !mark_number(row.text, &id)) {
            puts("Check the number");
            continue;
        }
        struct PhotoMark found;
        if (locate_print(&guide, id, &found))
            printf("Page %zu  %s\n", found.page, found.photo.title);
        else
            puts("No matching picture");
    }
    release_album(&guide);
    return failed;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra ask-for-photo.c row.c mark-number.c photo-mark.c album-file.c album.c csv-picture.c record.c -o ask-for-photo.exe
.\ask-for-photo.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra ask-for-photo.c row.c mark-number.c photo-mark.c album-file.c album.c csv-picture.c record.c -o ask-for-photo
./ask-for-photo
```

## 4. Type the request

Type `17B`, `178` and `17`, pressing Enter after each. At the fourth prompt simply press Enter. The lines with your numbers are keyboard input. Compare your terminal with this example.

```text
Photo ID or Enter
17B
Check the number
Photo ID or Enter
178
No matching picture
Photo ID or Enter
17
Page 3  North lift
Photo ID or Enter
```

`continue` returns to the prompt. `break` leaves the loop and reaches the code that releases the guide. When a line is too long the reader consumes the rest of that line. The left side of `||` then stops the program from examining incomplete input.

![The reader consumes the long line before reading 42.](../../../assets/illustrations/office-video/bookmark-ask-for-photo-result.png)

## 5. Try one change

Type a line containing 20 digits. At the next prompt type 42. You should see one warning followed by page 4. Press Enter at the empty prompt to finish.

[Previous](09-whole-number.md) · [Next](11-saved-order.md) · [Course contents](index.md) · [Office conversation 282](../../../videos/scripts/meet-umicom/282-ask-for-photo.md)
