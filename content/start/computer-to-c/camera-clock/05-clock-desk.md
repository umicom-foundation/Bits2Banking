<!--
Umicom Bits2Banking
File: content/start/computer-to-c/camera-clock/05-clock-desk.md

PURPOSE:
Read one time and preserve the previous minute if the new entry fails.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a replacement time from the keyboard

**What happens to the saved time if I mistype the new one?**

## 1. Keep the existing value

Find `saved` in the program. Follow the first call to `read_minute` with `09:05`. Write down what it stores. Leave that number on paper while you check the new entry from the keyboard.

![Follow the two separate values. Candidate    13 x 60 + 55 = 835](../../../assets/illustrations/c-workshop/score-series/minute-dial-05-trace.svg)

## 2. Read `enter-reading.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [minute-dial.h](../../../labs/native/score-series/minute-dial.h) and [minute-dial.c](../../../labs/native/score-series/minute-dial.c)

Save [enter-reading.c](../../../labs/native/score-series/enter-reading.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "bounded.h"
#include "minute-dial.h"
#include <stdio.h>

int main(void)
{
    int saved = 0;
    char text[6];
    if (!read_minute("09:05", &saved))
        return 1;
    puts("New time (HH:MM)");
    enum line_state state = read_line(stdin, text, sizeof text);
    if (state == LINE_ERROR)
        return 2;
    int accepted = state == LINE_OK && read_minute(text, &saved);
    puts(accepted ? "Accepted" : "Check the time");
    printf("Stored %02d:%02d\n", saved / PER_HOUR, saved % PER_HOUR);
    return !accepted;
}
```

The input array holds five characters and a terminating zero. The line reader checks the length. The time reader then checks the spelling and both limits. It writes through `out` only after every check succeeds.

### Using `bounded.c`

This reader consumes a complete line, even when it has too many characters. Check the reply before using the string.

### How `minute-dial.c` works

Read the checks for width, digits and range. Find the assignment that stores the new minute only after those checks.

<details markdown="1">
<summary>Read minute-dial.h</summary>

```c
#ifndef BTB_MINUTE_DIAL_H
#define BTB_MINUTE_DIAL_H
enum { PER_HOUR = 60, PER_DAY = 24 * PER_HOUR };
/* On success the result is in [0, PER_DAY). Failure preserves *out. */
int read_minute(const char *text, int *out);
#endif
```

</details>

<details markdown="1">
<summary>Read minute-dial.c</summary>

```c
#include "minute-dial.h"
#include <string.h>

int read_minute(const char *text, int *out)
{
    if (strlen(text) != 5 || text[2] != ':')
        return 0;
    const char *digits = "0123456789";
    if (strspn(text, digits) != 2 || strspn(text + 3, digits) != 2)
        return 0;
    int hour = 10 * (text[0] - '0') + (text[1] - '0');
    int minute = 10 * (text[3] - '0') + (text[4] - '0');
    if (hour >= 24 || minute >= PER_HOUR)
        return 0;
    *out = hour * PER_HOUR + minute;
    return 1;
}
```

</details>

## 3. Build and check the result

Choose one terminal in the folder containing `enter-reading.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

After the prompt, type **13:55** and press Enter.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra enter-reading.c bounded.c minute-dial.c -o enter-reading.exe
.\enter-reading.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra enter-reading.c bounded.c minute-dial.c -o enter-reading
./enter-reading
echo $?
```

**Expected result**

![Read the replacement. Stored 13:55](../../../assets/illustrations/c-workshop/score-series/minute-dial-05-result.svg)

With 13:55 the program accepts the replacement. The final line displays the new value and the exit status should be zero.

**Try it yourself.** Run the program again and enter `09:60`. Expect `Check the time`, the earlier reading `09:05` and status one. Start another run and try `09:05x`. Find the check that rejects the extra character before it reaches the time reader.

[Practice guide](../../../simple-steps/check-a-night.md) · [File and compiler reference](../../../wiki/camera-clock.md)

[Previous](04-clock-writing.md) · [Episode 437](../../../videos/scripts/meet-umicom/437-clock-desk.md) · [Next](06-same-minute.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Keep a confirmed time when the next line cannot be read.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
