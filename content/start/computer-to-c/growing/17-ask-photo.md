<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/17-ask-photo.md

PURPOSE:
Read one proposed row from the keyboard before trying to insert it.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Add a result from the keyboard

Open a terminal in the practice folder. Run the program and wait for `Type position,score`. Type `5,0` followed by Enter. Use a comma without a space.

## 1. Trace a complete input line

The reader collects a complete line into a 32-byte buffer. The parser then checks the two decimal fields. Only a complete, valid row reaches the list. The insertion result selects one message from an array of strings.

![Check each part of the request. 4,0            complete     valid          repeated position](../../../assets/illustrations/c-workshop/score-series/grow-17-trace.svg)

## 2. Read `type-extra.c`

Save these supporting files in the same folder. [score-pair.h](../../../labs/native/score-series/score-pair.h) and [score-pair.c](../../../labs/native/score-series/score-pair.c) · [result-list.h](../../../labs/native/score-series/result-list.h) and [result-list.c](../../../labs/native/score-series/result-list.c) · [sample-list.h](../../../labs/native/score-series/sample-list.h) and [sample-list.c](../../../labs/native/score-series/sample-list.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c)

Save [type-extra.c](../../../labs/native/score-series/type-extra.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "sample-list.h"
#include "bounded.h"

int main(void)
{
    struct list list = {0};
    if (!sample(&list, 4))
        return 1;
    char line[32];
    struct result next;
    puts("Type position,score");
    enum line_state state = read_line(stdin, line, sizeof line);
    enum outcome status = INVALID;
    if (state == LINE_OK && read_pair(line, &next))
        status = insert(&list, list.count, next);
    const char *message[] = {"Added", "Invalid row", "Repeated position", "No room"};
    puts(message[status]);
    printf("Count: %zu\n", list.count);
    release(&list);
    return state == LINE_ERROR ? 2 : status != ADDED;
}
```

The first four records are prepared again each time you run this program. The status distinguishes an accepted addition, a refused row and a stream error. The program releases its list before returning.

### How `bounded.c` works

This reader consumes a complete line, even when it rejects one that is too long. Look up the return codes before following the loop.

#### bounded.h

```c
#ifndef SCORE_BOUNDED_H
#define SCORE_BOUNDED_H

#include <stdio.h>

enum line_state { LINE_ERROR = -1, LINE_END, LINE_OK, LINE_BAD };

/* Supply a writable buffer with room for a terminator. Only LINE_OK
   makes its contents usable. The caller owns and closes the stream. */
enum line_state read_line(FILE *in, char *out, size_t capacity);

#endif
```

#### bounded.c

```c
#include "bounded.h"

enum line_state read_line(FILE *in, char *out, size_t capacity)
{
    if (!capacity)
        return LINE_ERROR;
    size_t used = 0;
    int bad = 0;
    int pending_cr = 0;
    int ch;
    while ((ch = fgetc(in)) != EOF) {
        if (ch == '\n')
            break;
        if (pending_cr)
            bad = 1;
        pending_cr = ch == '\r';
        if (pending_cr)
            continue;
        /* Never let a stored zero hide later bytes. Continue to the
           line boundary even after the first invalid character. */
        if (ch == 0 || used == capacity - 1)
            bad = 1;
        else if (!bad)
            out[used++] = (char)ch;
    }
    if (ch == EOF) {
        if (ferror(in))
            return LINE_ERROR;
        if (pending_cr)
            bad = 1;
        if (!used && !bad)
            return LINE_END;
    }
    out[bad ? 0 : used] = '\0';
    return bad ? LINE_BAD : LINE_OK;
}
```

## 3. Build and check the result

Choose one terminal in the folder containing `type-extra.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra type-extra.c score-pair.c result-list.c sample-list.c bounded.c -o type-extra.exe
.\type-extra.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra type-extra.c score-pair.c result-list.c sample-list.c bounded.c -o type-extra
./type-extra
echo $?
```

![Type a complete row. Added](../../../assets/illustrations/c-workshop/score-series/grow-17-result.svg)

Run again with `4,0`. Expect a repeated position and a count of four. Try `5,` with no score. Expect an invalid row. For `5,0` the count should be five. If you see no result, check that you pressed Enter.

[Practice guide](../../../simple-steps/add-a-fifth-picture.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](16-unchanged-book.md) · [Episode 217](../../../videos/scripts/meet-umicom/217-ask-photo.md) · [Next](18-read-five.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read one complete request, reject invalid input and show exactly what was added.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
