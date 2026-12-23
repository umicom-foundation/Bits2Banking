<!--
Umicom Bits2Banking
File: content/start/computer-to-c/print-report/04-read-the-slip.md

PURPOSE:
Require one exact report line followed by the end of the stream.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check one line and the end of the file

**Why read a second time when the report has one line?**

## 1. Decide what a complete match means

Open `utc-single.txt` and find `+0 22:50 UTC`. Imagine adding a second copy of that line underneath. Would comparing only the first line tell you that the file had changed?

![Check two conditions. Second read    end of file](../../../assets/illustrations/c-workshop/score-series/time-file-04-trace.svg)

## 2. Read `one-utc-check.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c)

Input for this exercise · [utc-single.txt](../../../labs/native/score-series/utc-single.txt)

Save [one-utc-check.c](../../../labs/native/score-series/one-utc-check.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "bounded.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char **argv)
{
    if (argc != 2)
        return 1;
    FILE *in = fopen(argv[1], "rb");
    if (!in)
        return 2;
    char row[13];
    enum line_state state = read_line(in, row, sizeof row);
    int match = state == LINE_OK && !strcmp(row, "+0 22:50 UTC");
    if (match)
        state = read_line(in, row, sizeof row);
    if (fclose(in) || state == LINE_ERROR)
        return 2;
    printf("First row matches %d\n", match);
    printf("Exactly one correct row %d\n", match && state == LINE_END);
    return !(match && state == LINE_END);
}
```

The first read must produce the expected text. Once it matches, a second read must report the end of the stream. An empty line is still a line. A read error means we could not finish checking the file.

### Using `bounded.c`

The line reader distinguishes a complete line from the end of the stream and reports input that cannot fit. Check its return value before using the buffer.

## 3. Build and check the result

Choose one terminal in the folder containing `one-utc-check.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra one-utc-check.c bounded.c -o one-utc-check.exe
.\one-utc-check.exe utc-single.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra one-utc-check.c bounded.c -o one-utc-check
./one-utc-check utc-single.txt
echo $?
```

**Expected result**

![Read both answers. Exactly one correct row 1](../../../assets/illustrations/c-workshop/score-series/time-file-04-result.svg)

Both answers are one for the supplied file. The final status is zero.

**Try it yourself.** Save a separate copy with a second line. Run the program with that filename. The first result should stay one and the second should become zero. Compare that with a single line ending after the original text.

[Practice guide](../../../simple-steps/check-the-report.md) · [File and compiler reference](../../../wiki/print-report.md)

[Previous](03-single-proof.md) · [Episode 456](../../../videos/scripts/meet-umicom/456-read-the-slip.md) · [Next](05-hold-the-tray.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Require exactly one matching line and a normal end of input.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check a saved line and the end of the file

Islam can see the right text at the top of the file. A second line might be hiding below it. Read the expected line first, then ask the reader for one more.

## 1. Keep the file from the previous exercise

Use [the single print exercise](03-single-proof.md) to produce `sample-slip.txt`. Alternatively, use a text editor in an empty practice folder to save exactly `10:00 B 09:57 3` on one line, without a heading. Save the two row files from the [setup page](00-files.md).

![The files have the same first line. Only one has another record.](../../../assets/illustrations/office-video/report-read-the-slip-desk.png)

## 2. Save `read-the-slip.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "row.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    FILE *file = fopen("sample-slip.txt", "rb");
    if (!file) {
        fputs("Check sample-slip.txt\n", stderr);
        return 1;
    }
    struct Row row;
    enum RowResult first = read_row(file, &row);
    int matches = first == ROW_OK && strcmp(row.text, "10:00 B 09:57 3") == 0;
    enum RowResult next = matches ? read_row(file, &row) : first;
    int closed = fclose(file) == 0;
    if (!closed || next == ROW_ERROR) puts("File error");
    else if (!matches) puts("Check the first line");
    else if (next != ROW_END) puts("Check after the first line");
    else {
        puts("One matching line");
        return 0;
    }
    return 1;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-the-slip.c row.c -o read-the-slip.exe
.\read-the-slip.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-the-slip.c row.c -o read-the-slip
./read-the-slip
```

## 4. Check the result

Compare your terminal with this example.

```text
One matching line
```

A normal line ending finishes the first line. Another blank line is a second record. The row reader accepts a final line with or without its line ending. This comparison checks the text of the record and the number of lines. It permits different line ending conventions.

![A normal end is different from reading another line or encountering an error.](../../../assets/illustrations/office-video/report-read-the-slip-result.png)

## 5. Try one change

Make a separate file named `two-slips.txt` with two copies of the line. Change the filename in the example and compile again. Expect `Check after the first line`. Now try changing the first line number to 2.

[Previous](03-single-proof.md) · [Next](05-hold-the-tray.md) · [Course contents](index.md) · [Office conversation 456](../../../videos/scripts/meet-umicom/456-read-the-slip.md)

-->
