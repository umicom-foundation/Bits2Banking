<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/23-ask-for-a-day.md

PURPOSE:
Read a complete line, explain a mistake and wait for the next request.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
