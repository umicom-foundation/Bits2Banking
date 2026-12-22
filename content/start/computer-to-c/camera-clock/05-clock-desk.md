<!--
Umicom Bits2Banking
File: content/start/computer-to-c/camera-clock/05-clock-desk.md

PURPOSE:
Keep a confirmed time when the next line cannot be read.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Correct a time at the keyboard

You have confirmed the time for photo 44. Before you write the label, somebody hands you a correction. Keep the first reading until you can use the second one.

## 1. Put the two helpers beside your program

In the [file guide](00-files.md) find `camera-time.h`, `camera-time.c`, `row.h` and `row.c`. Save all four. The row reader collects one line. The clock reader checks that line and writes through `&saved` only if it can accept the time.

![Photo 44 has a confirmed time of 09:58. The proposed minute is 75.](../../../assets/illustrations/office-video/clock-clock-desk-desk.png)

## 2. Save `clock-desk.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "camera-time.h"
#include "row.h"
#include <stdio.h>

int main(void)
{
    int saved = 9 * 60 + 58;
    puts("Photo 44. Enter HH:MM or a blank line.");
    for (;;) {
        struct Row row;
        enum RowResult input = read_row(stdin, &row);
        if (input == ROW_END) break;
        if (input == ROW_ERROR) {
            fputs("Input error\n", stderr);
            return 1;
        }
        if (input != ROW_OK) {
            puts("Check the input line");
            continue;
        }
        if (!row.text[0]) break;
        enum ClockReply reply = read_clock(row.text, &saved);
        printf("%s  Kept %02d:%02d\n", clock_reply(reply),
               saved / 60, saved % 60);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra clock-desk.c camera-time.c row.c -o clock-desk.exe
.\clock-desk.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra clock-desk.c camera-time.c row.c -o clock-desk
./clock-desk
```

## 4. Type the request

Type `09:75`, `09:57` and `24:00` on separate lines. Press Enter once more. The example shows the replies. Compare your terminal with this example.

```text
Photo 44. Enter HH:MM or a blank line.
Check minute  Kept 09:58
Ready  Kept 09:57
Check hour  Kept 09:57
```

Look for the line that changes the time. `read_clock` assigns a new value through the pointer only after every check succeeds. This exercise changes a local variable. Starting the program again restores the initial value.

![After 09:57 is accepted, rejecting 24:00 keeps 09:57.](../../../assets/illustrations/office-video/clock-clock-desk-result.png)

## 5. Try one change

Try `00:00` and then `08:60`. The second reply should still show midnight. A blank line finishes the session. A time of zero is a valid reading.

[Previous](04-clock-writing.md) · [Next](06-same-minute.md) · [Course contents](index.md) · [Office conversation 437](../../../videos/scripts/meet-umicom/437-clock-desk.md)
