<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/10-ask-for-photo.md

PURPOSE:
Read a whole line number from the terminal and show the selected source.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Choose a source line at the keyboard

Run the program. At the prompt type `10` and press Enter. Look for the division from the original program. Run it again with `10x`.

## 1. Read, check and display

The line reader removes the line ending and supplies a terminated string. `line_number` checks every character against the number of lines actually read from the source file.

![Follow the input. Array index   9](../../../assets/illustrations/c-workshop/score-series/mark-10-trace.svg)

## 2. Read `read-line-number.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c)

Input for this exercise · [average-before.txt](../../../labs/native/score-series/average-before.txt)

Save [read-line-number.c](../../../labs/native/score-series/read-line-number.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "listing.h"
#include "line-choice.h"
#include "bounded.h"

int main(void)
{
    struct listing src;
    if (!read_listing("average-before.txt", &src))
        return 2;
    char text[32];
    size_t number;
    puts("Line number?");
    enum line_state state = read_line(stdin, text, sizeof text);
    if (state == LINE_ERROR)
        return 2;
    if (state != LINE_OK || !line_number(text, src.count, &number)) {
        puts("Invalid line");
        return 1;
    }
    printf("%zu:%s\n", number, line_at(&src, number));
    return 0;
}
```

The program calls `line_at` only after both steps succeed. `%zu` prints the line number and `%s` prints the stored characters. A percent sign inside a stored line is displayed as text.

## 3. Build and check the result

Choose one terminal in the folder containing `read-line-number.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra read-line-number.c bounded.c listing.c line-choice.c -o read-line-number.exe
.\read-line-number.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra read-line-number.c bounded.c listing.c line-choice.c -o read-line-number
./read-line-number
echo $?
```

![Check the two runs. 10:    average = d / 3.0;](../../../assets/illustrations/c-workshop/score-series/mark-10-result.svg)

Try line 11 to see `%f` and the two characters `\n` in the output statement. Try line 2. You should see the number and colon with no source text after it. An empty source line is different from an empty request.

[Practice guide](../../../simple-steps/recover-a-bookmark.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](09-whole-number.md) · [Episode 282](../../../videos/scripts/meet-umicom/282-ask-for-photo.md) · [Next](11-saved-order.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Keep a guide open across several requests and recover cleanly from a mistyped number.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
