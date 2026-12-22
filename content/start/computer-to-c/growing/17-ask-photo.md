<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/17-ask-photo.md

PURPOSE:
Read one complete request, reject invalid input and show exactly what was added.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Add a record from the terminal

The person using this program shouldn’t have to edit C to add a photograph. Keep the original four pictures and ask for one more in the terminal. The input still uses the same number, colon, space and title.

## 1. Check what the operator types

Try `21: Side ramp` first. Then repeat the program with `17: Side ramp`. The second reply should explain that 17 is already taken. A new record must never silently rename an earlier one.

![An operator enters number 21 and receives a five-picture total.](../../../assets/illustrations/office-video/album-ask-photo-desk.png)

## 2. Save `ask-photo.c`

Use the [practice folder and support files](00-files.md). Include the [album files](00-files.md#albumh).

```c
#include "album.h"
#include "csv-sheet.h"
#include "row.h"

int main(void)
{
    struct Sheet source;
    struct Album book = {0};
    if (load_csv_sheet("walk.csv", &source) != 0) return 1;
    for (size_t i = 0; i < source.count; ++i) {
        if (insert_photo(&book, book.count, source.items[i]) != ADDED) {
            release_album(&book);
            return 1;
        }
    }
    puts("Enter a picture or press Enter to cancel");
    struct Row line;
    struct Picture next;
    enum RowResult state = read_row(stdin, &line);
    int result = 0;
    if (state == ROW_END || (state == ROW_OK && line.text[0] == '\0')) {
        puts("Cancelled");
    } else if (state != ROW_OK || parse_record(line.text, &next) != VALID) {
        puts("Could not read a valid picture");
        result = 1;
    } else {
        enum Addition status = insert_photo(&book, book.count, next);
        if (status == ADDED) printf("Added %d  %s\n", next.id, next.title);
        else {
            puts(status == REPEATED ? "Number in use" : "Cannot add");
            result = 1;
        }
    }
    printf("Pictures %zu\n", book.count);
    release_album(&book);
    return result;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra ask-photo.c album.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o ask-photo.exe
.\ask-photo.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra ask-photo.c album.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o ask-photo
./ask-photo
```

## 4. Follow the conversation

Enter `21: Side ramp` and press Enter. Compare your terminal with this example.

```text
Enter a picture or press Enter to cancel
21: Side ramp
Added 21  Side ramp
Pictures 5
```

`read_row` distinguishes a complete line, the end of input, an invalid line and a read error. We look at the characters only after a successful read. A blank response cancels. A valid record goes to `insert_photo`. Nothing is written to disk yet.

![Three different replies explain why no new record was added.](../../../assets/illustrations/office-video/album-ask-photo-result.png)

## 5. Try one change

Run three times. Press Enter at the first prompt, enter `17: Lift` at the second and `21:` at the third. Expect cancellation, a number in use and an invalid record respectively. Each should leave four pictures.

[Previous](16-unchanged-book.md) · [Next](18-read-five.md) · [Course contents](index.md) · [Office conversation 217](../../../videos/scripts/meet-umicom/217-ask-photo.md)
