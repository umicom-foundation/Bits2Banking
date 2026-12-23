<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/26-problem-line.md

PURPOSE:
Identify a malformed request by physical row, including its header.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Report the row with the invalid number

Open `bad-binding.txt`. Count every line from the top, including the header. The second request contains a letter after its number.

## 1. Count the physical lines

The first entry follows the header on row 2. When one entry has already been accepted, the next is on row 3. That is why the reader reports the accepted count plus two.

![Count every row. 3   average=10x             second entry](../../../assets/illustrations/c-workshop/score-series/named-26-trace.svg)

## 2. Read `binding-row.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c) · [read-binding.h](../../../labs/native/score-series/read-binding.h) and [read-binding.c](../../../labs/native/score-series/read-binding.c) · [name-file.h](../../../labs/native/score-series/name-file.h) and [name-file.c](../../../labs/native/score-series/name-file.c)

Input for this exercise · [bad-binding.txt](../../../labs/native/score-series/bad-binding.txt)

Save [binding-row.c](../../../labs/native/score-series/binding-row.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "name-file.h"
#include <stdio.h>

int main(void)
{
    struct table t = {0};
    size_t bad;
    int status = load_names("bad-binding.txt", 13, &t, &bad);
    printf("Status: %d\nRow: %zu\n", status, bad);
    return status != 1 || bad != 3;
}
```

The file reader returns 1 for invalid data. The example itself expects this value and the number 3. It returns zero to the terminal when both are correct. These are replies from two different functions.

## 3. Build and check the result

Choose one terminal in the folder containing `binding-row.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra binding-row.c bounded.c line-choice.c line-names.c read-binding.c name-file.c -o binding-row.exe
.\binding-row.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra binding-row.c bounded.c line-choice.c line-names.c read-binding.c name-file.c -o binding-row
./binding-row
echo $?
```

![Separate the two replies. Row: 3](../../../assets/illustrations/c-workshop/score-series/named-26-result.svg)

In a practice copy replace `10x` with `10`. Expect status 0 and row 0 in the display. The outer check should now return 1 because you deliberately supplied valid data to an example expecting a bad row.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](25-read-the-header.md) · [Episode 338](../../../videos/scripts/meet-umicom/338-problem-line.md) · [Next](27-keep-my-list.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Keep a file line number separate from the number of accepted cards.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Report the first card that needs attention

You receive three lists. One has a letter in a number. Another reuses a name. The last asks for a fifth place. A useful reply tells the editor which line to inspect.

## 1. Count the heading once

Open [the sample lists](00-files.md#front-desktxt). Set the heading at line 1. Point to the first card at line 2. After two accepted cards, the next one will be on line 4. Read [the file helper](00-files.md#shelf-filec) alongside the text.

![Line 3 is the second card in this file.](../../../assets/illustrations/office-video/names-problem-line-desk.png)

## 2. Save `problem-line.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "shelf-file.h"
#include <stdio.h>

static void check(const char *name)
{
    struct Shelf s = {0};
    struct Report report = load_shelf(name, &s);
    printf("%s  ", name);
    if (report.result == SHELF_ROW)
        printf("Line %zu  %s\n", report.line, change_message(report.detail));
    else
        puts(shelf_message(report.result));
}

int main(void)
{
    check("desk-letter.txt");
    check("desk-clash.txt");
    check("desk-fifth.txt");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra problem-line.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o problem-line.exe
.\problem-line.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra problem-line.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o problem-line
./problem-line
```

## 4. Check the result

Compare your terminal with this example.

```text
desk-letter.txt  Line 3  Check the number
desk-clash.txt  Line 4  Name already used
desk-fifth.txt  Line 6  Four places in use
```

The reader returns a `Report`. Its first field gives the outcome. For `SHELF_ROW` the other two fields tell you where the reader stopped and why. It stops at the first problem, so every preceding card has been accepted into the temporary list.

![Every reply identifies the first problem in that file.](../../../assets/illustrations/office-video/names-problem-line-result.png)

## 5. Try one change

Change the second call to use `desk-wide.txt`. The reader should point to line 2 and mention line length or characters. Count every character including the equals sign.

[Previous](25-read-the-header.md) · [Next](27-keep-my-list.md) · [Course contents](index.md) · [Office conversation 338](../../../videos/scripts/meet-umicom/338-problem-line.md)

-->
