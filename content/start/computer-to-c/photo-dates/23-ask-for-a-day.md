<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/23-ask-for-a-day.md

PURPOSE:
Read one complete date from the terminal and check its validity.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Enter a complete date at the keyboard

**What if I type one extra character?**

## 1. Count the available bytes

Count the characters in `2024-02-29`. Add one place for the terminating zero. Look at the size of `text` in the program. Where is the Enter key handled when the array already holds ten characters?

![Allow for the terminator. Storage     10 bytes plus one zero](../../../assets/illustrations/c-workshop/score-series/calendar-23-trace.svg)

## 2. Read `enter-calendar-day.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [civil-day.h](../../../labs/native/score-series/civil-day.h) and [civil-day.c](../../../labs/native/score-series/civil-day.c) · [parse-day.h](../../../labs/native/score-series/parse-day.h) and [parse-day.c](../../../labs/native/score-series/parse-day.c)

Save [enter-calendar-day.c](../../../labs/native/score-series/enter-calendar-day.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "bounded.h"
#include "parse-day.h"

int main(void)
{
    char text[11];
    struct date d;
    puts("Date (YYYY-MM-DD)");
    enum line_state state = read_line(stdin, text, sizeof text);
    if (state == LINE_ERROR)
        return 2;
    if (state != LINE_OK || !parse_day(text, &d)) {
        puts("Check date");
        return 1;
    }
    printf("Year %d  Month %d  Day %d\n", d.year, d.month, d.day);
    return 0;
}
```

The earlier `read_line` function consumes the line ending separately. If another ordinary byte arrives after the ten characters, it rejects the line. The date parser runs only after a complete line has been accepted.

## 3. Build and check the result

Choose one terminal in the folder containing `enter-calendar-day.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

When the date prompt appears, type **2024-02-29** and press Enter.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra enter-calendar-day.c bounded.c civil-day.c parse-day.c -o enter-calendar-day.exe
.\enter-calendar-day.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra enter-calendar-day.c bounded.c civil-day.c parse-day.c -o enter-calendar-day
./enter-calendar-day
echo $?
```

**Expected result**

![Read the converted fields. Year 2024  Month 2  Day 29](../../../assets/illustrations/c-workshop/score-series/calendar-23-result.svg)

The program reads `02` as the number 2. The three fields identify 29 February 2024.

**Try it yourself.** Run the program again with `2024-02-29x`. You should see `Check date` and an exit status of one. Try `2024-02-30` as well. This one fits in the array but fails the calendar check.

[Practice guide](../../../simple-steps/print-a-visit.md) · [File and compiler reference](../../../wiki/photo-dates.md)

[Previous](22-date-order-copy.md) · [Episode 423](../../../videos/scripts/meet-umicom/423-ask-for-a-day.md) · [Next](24-visit-viewer.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read a complete line, explain a mistake and wait for the next request.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Ask for a date at the keyboard

A visitor types a date and gets the day wrong. Let the visitor correct the date at the same keyboard. Start with just the question and the answer. The next lesson will look up the pictures.

## 1. Decide when to finish

Agree that Enter on an empty line means finish. A line with spaces contains characters. Ask the visitor to correct it. Open [the line reader](00-files.md#rowc) and find the difference between the end of input and a rejected line.

![A rejected date leaves the reader ready for another line.](../../../assets/illustrations/office-video/date-ask-for-a-day-desk.png)

## 2. Save `ask-for-a-day.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "row.h"
#include "photo-date.h"
#include <stdio.h>

int main(void)
{
    puts("Type a date. Blank line ends.");
    for (;;) {
        struct Row line;
        enum RowResult input = read_row(stdin, &line);
        if (input == ROW_END) break;
        if (input == ROW_ERROR) {
            fputs("Input error\n", stderr);
            return 1;
        }
        if (input != ROW_OK) {
            puts("Check the input line");
            continue;
        }
        if (!line.text[0]) break;
        struct PhotoDate date;
        enum DateReply r = read_date(line.text, &date);
        if (r != DATE_OK) {
            puts(date_reply(r));
            continue;
        }
        printf("Accepted %04d-%02d-%02d\n", date.year, date.month, date.day);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra ask-for-a-day.c row.c photo-date.c -o ask-for-a-day.exe
.\ask-for-a-day.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra ask-for-a-day.c row.c photo-date.c -o ask-for-a-day
./ask-for-a-day
```

## 4. Type the request

Type `2024-04-31`, `2024-4-03` and `2024-04-03` on separate lines. Press Enter once more. The example shows just the program’s replies. Compare your terminal with this example.

```text
Type a date. Blank line ends.
Check day
Use YYYY-MM-DD
Accepted 2024-04-03
```

The input loop allows a correction without restarting the program. `continue` sends control back to the top for another line. `break` ends the loop. A genuine input error ends the program with an error status. We only inspect the date fields after `DATE_OK`.

![An empty line ends the conversation.](../../../assets/illustrations/office-video/date-ask-for-a-day-result.png)

## 5. Try one change

Enter `2024-04-03 extra text`. The line reader rejects it because it exceeds 16 characters. Then type `2024-04-03` on the next line. You should get just one accepted date. Finish with a blank line.

[Previous](22-date-order-copy.md) · [Next](24-visit-viewer.md) · [Course contents](index.md) · [Office conversation 423](../../../videos/scripts/meet-umicom/423-ask-for-a-day.md)

-->
