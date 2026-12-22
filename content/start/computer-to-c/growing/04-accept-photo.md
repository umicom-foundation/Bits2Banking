<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/04-accept-photo.md

PURPOSE:
Parse a line into a temporary record before committing it to a free slot.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a proposed record before changing the sheet

A person at reception can type a picture number and a caption on one line. An empty caption must leave the last space free. Practise on the three-row `exhibit.csv`.

## 1. Read the line in two parts

Use a colon and one space between the number and the title. Try `21: Side ramp`. The line reader accepts at most sixteen printable bytes. The record reader checks the separator, a number from 1 to 999 and a title of one to eleven printable ASCII characters without spaces at either end.

![An empty title is refused with the count still at three.](../../../assets/illustrations/office-video/album-accept-photo-desk.png)

## 2. Save `accept-photo.c`

Use the [practice folder and support files](00-files.md). Check the supporting files named in the command before you compile.

```c
#include "csv-sheet.h"
#include "row.h"

int main(void)
{
    struct Sheet book;
    if (load_csv_sheet("exhibit.csv", &book) != 0) return 1;
    struct Row line;
    struct Picture next;
    puts("Picture number and title?");
    if (read_row(stdin, &line) != ROW_OK) {
        puts("No complete entry");
        return 1;
    }
    enum Field status = parse_record(line.text, &next);
    if (status != VALID) {
        puts(field_message(status));
    } else if (find_id(&book, next.id)) {
        puts("Number in use");
    } else if (book.count >= PLACES) {
        puts("Sheet full");
    } else {
        book.items[book.count] = next;
        ++book.count;
        puts("Added in memory");
    }
    printf("Count %zu\n", book.count);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra accept-photo.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o accept-photo.exe
.\accept-photo.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra accept-photo.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o accept-photo
./accept-photo
```

## 4. Follow the conversation

Type `21: Side ramp` and press Enter. Compare your terminal with this example.

```text
Picture number and title?
21: Side ramp
Added in memory
Count 4
```

The line belongs to `line`. A valid number and title go into `next`. Only the final branch touches the sheet. This simple practice program finishes after reporting the count, even when a complete line fails a field check.

![A valid title fills the fourth slot in memory.](../../../assets/illustrations/office-video/album-accept-photo-result.png)

## 5. Try one change

Start the program again. Type `21:` followed by one space and press Enter. Expect `Check title` and `Count 3`. Without that space you get a separator message instead. Try `5: Side ramp` to see the duplicate check.

[Previous](03-same-number.md) · [Next](05-loose-print.md) · [Course contents](index.md) · [Office conversation 204](../../../videos/scripts/meet-umicom/204-accept-photo.md)
