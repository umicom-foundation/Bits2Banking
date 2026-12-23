<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/04-accept-photo.md

PURPOSE:
Keep a previously checked score when the next input ends after the comma.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Validate a new position and score

Start with the checked record `3,33`. Read two proposed replacements. The first ends at the comma. The second contains `4,100`. Check what remains in the destination after each call.

## 1. Read both fields before assigning

For this chapter use decimal positions 1 through 99 and scores 0 through 100. A comma separates them. The program expects two unquoted fields with no spaces. The earlier three-position reader needs a different range here.

![Trace a missing field. 4,                4          missing         3,33](../../../assets/illustrations/c-workshop/score-series/grow-04-trace.svg)

## 2. Read `parse-next.c`

Save these supporting files in the same folder. [score-pair.h](../../../labs/native/score-series/score-pair.h) and [score-pair.c](../../../labs/native/score-series/score-pair.c)

Save [parse-next.c](../../../labs/native/score-series/parse-next.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "score-pair.h"
#include <stdio.h>

int main(void)
{
    struct result next = {3, 33};
    int empty = read_pair("4,", &next);
    printf("Accepted: %d  Stored: %d,%d\n", empty, next.position, next.score);
    int complete = read_pair("4,100", &next);
    printf("Accepted: %d  Stored: %d,%d\n", complete, next.position, next.score);
    return empty || !complete;
}
```

The pointer named `text` moves along the input as `digits` reads each field. The calculation checks whether another digit would exceed the limit before multiplying by ten. The caller receives the temporary result only after the whole line passes.

### How `score-pair.c` works

Read the position and score separately. Assign the pair only when both numbers and the intervening comma are valid.

#### score-pair.h

```c
#ifndef BTB_SCORE_PAIR_H
#define BTB_SCORE_PAIR_H

struct result {
    int position;
    int score;
};

int valid_pair(struct result row);
int read_pair(const char *text, struct result *row);
#endif
```

#### score-pair.c

```c
#include "score-pair.h"

int valid_pair(struct result row)
{
    return row.position >= 1 && row.position <= 99 &&
           row.score >= 0 && row.score <= 100;
}

static int digits(const char **cursor, int limit, int *out)
{
    const char *s = *cursor;
    int value = 0;
    if (*s < '0' || *s > '9')
        return 0;
    while (*s >= '0' && *s <= '9') {
        int digit = *s - '0';
        if (value > (limit - digit) / 10)
            return 0;
        value = value * 10 + digit;
        ++s;
    }
    *out = value;
    *cursor = s;
    return 1;
}

int read_pair(const char *text, struct result *row)
{
    struct result next;
    if (!digits(&text, 99, &next.position) || *text != ',')
        return 0;
    ++text;
    if (!digits(&text, 100, &next.score) || *text != '\0' || !valid_pair(next))
        return 0;
    *row = next;
    return 1;
}
```

## 3. Build and check the result

Choose one terminal in the folder containing `parse-next.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra parse-next.c score-pair.c -o parse-next.exe
.\parse-next.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra parse-next.c score-pair.c -o parse-next
./parse-next
echo $?
```

![Compare the stored record. Accepted: 0  Stored: 3,33](../../../assets/illustrations/c-workshop/score-series/grow-04-result.svg)

Replace `4,` with `4,101`. It should still be rejected. Try `4,0`. That is a valid zero score. The final check expects the first proposal to fail, so this deliberate variation returns 1. Restore the original case before continuing.

[Practice guide](../../../simple-steps/add-a-fifth-picture.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](03-same-number.md) · [Episode 204](../../../videos/scripts/meet-umicom/204-accept-photo.md) · [Next](05-loose-print.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Parse a line into a temporary record before committing it to a free slot.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
