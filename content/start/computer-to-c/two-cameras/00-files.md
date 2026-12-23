<!--
Umicom Bits2Banking
File: content/start/computer-to-c/two-cameras/00-files.md

PURPOSE:
Prepare the compiler, first program and input files for the chapter.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare the offset exercises

Why can two clocks show different hours at the same instant? Work through the examples in RFC 3339 using the [minute count from the previous chapter](../camera-clock/index.md). A signed offset tells you how far the local clock is ahead of or behind UTC.

## 1. Open a terminal

On Windows press the Windows key, type PowerShell and open PowerShell 7. The older screenshot highlights Windows PowerShell, a separate version. On Linux open a terminal running Bash. Start in a folder where you can create files.

![Find PowerShell using Windows Search](../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

Type `gcc --version` and press Enter. Look for the compiler version on the first line. If you see a message saying GCC is not recognised, [check the compiler location in PowerShell](../../first-workspace/02-find-gcc.md). On Linux check that the GCC package is installed. Use the same terminal for the next step.

## 2. Make a folder

If a folder with this name exists, choose another name and change it in both commands.

**PowerShell on Windows**

```powershell
New-Item -ItemType Directory -Name c-offsets
Set-Location -LiteralPath c-offsets
```

**Bash on Linux**

```bash
mkdir c-offsets
cd c-offsets
```

## 3. Save and run the first example

1. Open a blank document in your editor. The screenshots come from the average exercise. For this lesson use the filename `offset-sign.c`.
2. Open [Convert a local reading to UTC](01-clock-check.md). Copy the C program from the include line to the last closing brace, or save the linked file below.
3. Choose **Save As** and select the folder you created. If your editor offers a file type, choose **All files**. Confirm that the name ends in `.c` without an extra `.txt`.

![An empty C document in Visual Studio Code](../../../assets/screenshots/c-average-empty-editor.png)

Main program · [offset-sign.c](../../../labs/native/score-series/offset-sign.c)

Use the Open command to check the file. Keep the editor open beside the terminal.

![Use the Open command in the editor](../../../assets/screenshots/c-average-open-command.png)

Run the first command in the terminal you chose. If the compiler reports an error, check the first line it mentions and try again. When compilation succeeds, use the next command to run the program. The last command prints its exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra offset-sign.c -o offset-sign.exe
.\offset-sign.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra offset-sign.c -o offset-sign
./offset-sign
echo $?
```

```text
Local  1130
Offset -240
UTC    22:50
```

The last command should print zero. This is the exit status. It appears after the lines printed by the program. If the output is different, check the program name after `-o` and the name you typed to run it.

## 4. Read the example

Use the published readings to practise the arithmetic. The short form used in later programs contains a local hour and minute, a sign and an offset. It omits seconds and dates. These are exercises in minute arithmetic, not a complete timestamp parser.

## 5. Add supporting files

Save each linked file beside your main program. A header ending in `.h` declares functions and types. Its partner ending in `.c` contains the function definitions. Use the compiler command for your lesson. Compiling every C file at once would include several different main functions.

If you see a missing header diagnostic, check the folder and spelling. For an undefined reference check the supporting C filenames in the compiler command. The [file and compiler reference](../../../wiki/two-cameras.md) lists each command.

[Previous](index.md) · [Next](01-clock-check.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Set up the practice folder and supply the practice times and support code used here.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the two camera examples

If you have the course files, copy the contents of `labs/native/picture-records` into a new practice folder. In the recording kit these files are in `source`. Keep the originals separate so you can repeat an exercise. If you are typing along, the first program needs just one file. The remaining listings below are here for later.

## 1. Open a terminal

Use [the C setup lesson](../../../lessons/learning-c/foundations/01-set-up-the-c-tools.md) if you have not installed a compiler yet. On Windows search for PowerShell. Choose PowerShell 7. The selected Windows PowerShell entry in this older example is a different version.

![Windows Search showing the PowerShell choices](../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

Open your practice folder in the terminal. Check your location and the compiler before you start. If you copied the course files, look for `clock-check.c` in the listing. If you started with an empty folder you will create it in step 2.

**PowerShell 7**

```powershell
Get-Location
Get-ChildItem
gcc --version
```

**Ubuntu Bash**

```bash
pwd
ls
gcc-14 --version
```

## 2. Open the right file

In the earlier example below the command opens `average.c`. For this lesson use `code clock-check.c` instead. If the terminal cannot find `code`, open your editor and choose **File → Open Folder**.

![A terminal example showing how code opens average.c](../../../assets/screenshots/c-average-open-command.png)

Check the name on the editor tab. The picture shows the earlier blank file. Your tab should say `clock-check.c`. If you copied the course files you should see the program already.

![A blank average.c tab in Visual Studio Code](../../../assets/screenshots/c-average-empty-editor.png)

1. Open [Check both cameras against one clock](01-clock-check.md). If you started with an empty folder, type the program and save it as plain text.
2. Return to the terminal. Repeat the directory listing. Check that your file ends in `.c` and has no extra `.txt` extension.
3. Run the first command in the lesson. Continue only when the compiler finishes without errors. Run the second command and check the two lines of output.
4. The illustrated screens in the lessons show what to look for. Your terminal may also show a prompt and the folder name.

## 3. Add files as you need them

Each command starts with the example for that lesson. If other `.c` files follow it, save those files alongside it. Save the corresponding `.h` files too, including any headers named in double quotes inside another header. For example, [the second check](04-check-again.md) uses [camera-time.h](#camera-timeh) and [camera-time.c](#camera-timec). Copy each listing into a separate file. Compiling every example at once gives you several copies of `main`.

Copy `morning-shoot.txt` and `unmarked-camera.txt` as plain text. Put one ordinary space after each camera letter. Save as UTF-8 without a byte order mark. Leave out the code fences. A newline at the end is fine. An extra blank line will be read as a separate label.

[Return to the course](index.md)

## Two lists for the print desk

### morning-shoot.txt

```text
A 10:04
B 09:59
B 09:57
A 10:11
```

Four labels from one morning. Keep the two records that share a corrected minute.

### unmarked-camera.txt

```text
A 10:04
C 09:59
B 09:57
```

A second list includes a camera that has no agreed correction. Keep the letter C for the refusal exercise.

## Camera readers

### shoot.h

```c
#ifndef BTB_SHOOT_H
#define BTB_SHOOT_H

struct Shot {
    char camera;
    int original;
    int corrected;
};

/* Read one label from the practice shoot with agreed corrections.
   A NULL result means the whole record was accepted. */
const char *read_shot(const char *line, struct Shot *out);

#endif
```

Keep the camera letter and original reading beside a corrected minute.

### shoot.c

```c
#include "shoot.h"
#include "camera-time.h"
#include <string.h>

const char *read_shot(const char *line, struct Shot *out)
{
    if (strlen(line) != 7 || line[1] != ' ') return "Use A HH:MM or B HH:MM";
    int change;
    /* These observations belong to this one shoot. Other cameras
       or dates need their own reference checks. */
    switch (line[0]) {
    case 'A': change = -4; break;
    case 'B': change = 3; break;
    default: return "Check camera";
    }

    int minute;
    enum ClockReply status = read_clock(line + 2, &minute);
    if (status != CLOCK_OK) return clock_reply(status);
    int working = minute + change;
    if (working < 9 * 60 || working > 11 * 60) return "Outside shoot";
    *out = (struct Shot){line[0], minute, working};
    return NULL;
}
```

Apply only the agreed corrections for the two cameras in the morning exercise.

### print-order.h

```c
#ifndef BTB_PRINT_ORDER_H
#define BTB_PRINT_ORDER_H

#include "shoot.h"
#include <stddef.h>

enum { TRAY_LIMIT = 8 };
struct PrintRow {
    struct Shot shot;
    size_t line;
};
struct PrintTray {
    struct PrintRow rows[TRAY_LIMIT];
    size_t used;
};

/* A full tray stays unchanged. The caller can set the next print aside. */
int place_print(struct PrintTray *tray, struct PrintRow item);

#endif
```

Provide a small ordered tray that keeps the input line of every photograph.

### print-order.c

```c
#include "print-order.h"

int place_print(struct PrintTray *tray, struct PrintRow item)
{
    if (tray->used >= TRAY_LIMIT) return 0;
    size_t pos = tray->used;

    /* Move whole rows, including the line numbers. Stopping at an
       equal minute keeps earlier entries ahead of the new arrival. */
    while (pos > 0 && tray->rows[pos - 1].shot.corrected > item.shot.corrected) {
        tray->rows[pos] = tray->rows[pos - 1];
        --pos;
    }
    tray->rows[pos] = item;
    ++tray->used;
    return 1;
}
```

Insert a print in corrected minute order and retain the input order on a tie.

## Earlier camera time and line readers

### row.h

```c
#ifndef BTB_PICTURE_ROW_H
#define BTB_PICTURE_ROW_H

#include <stdio.h>

/* Three digits, colon, space, eleven title bytes and one string terminator. */
enum { ROW_BYTES = 16 };
struct Row {
    char text[ROW_BYTES + 1];
};
enum RowResult { ROW_OK, ROW_END, ROW_INVALID, ROW_ERROR };

/* Read a binary stream. Only ROW_OK supplies a complete printable row. */
enum RowResult read_row(FILE *in, struct Row *out);

#endif
```

### row.c

```c
#include "row.h"

enum RowResult read_row(FILE *in, struct Row *out)
{
    struct Row row = {0};
    size_t used = 0;
    int pending_cr = 0;
    int invalid = 0;
    for (;;) {
        int ch = fgetc(in);
        if (ch == EOF) {
            if (ferror(in)) {
                return ROW_ERROR;
            }
            if (pending_cr) {
                return ROW_INVALID;
            }
            if (!invalid && used == 0) {
                return ROW_END;
            }
            break;
        }
        if (ch == '\n') {
            break;
        }
        /* Only a line feed may follow a carriage return. */
        if (pending_cr) {
            invalid = 1;
        }
        pending_cr = ch == '\r';
        if (pending_cr) {
            continue;
        }
        /* Keep reading rejected rows so the next call starts on a new line. */
        if (ch < 32 || ch > 126 || used == ROW_BYTES) {
            invalid = 1;
        } else if (!invalid) {
            row.text[used++] = (char)ch;
        }
    }
    if (invalid) {
        return ROW_INVALID;
    }
    row.text[used] = '\0';
    *out = row;
    return ROW_OK;
}
```

### camera-time.h

```c
#ifndef BTB_CAMERA_TIME_H
#define BTB_CAMERA_TIME_H

enum { MINUTES_PER_HOUR = 60, MINUTES_PER_DAY = 24 * MINUTES_PER_HOUR };
enum ClockReply { CLOCK_OK, CLOCK_SHAPE, CLOCK_DIGIT, CLOCK_HOUR, CLOCK_MINUTE };

/* Supply a terminated string and a writable result. Only CLOCK_OK
   changes the caller's count of minutes since midnight. */
enum ClockReply read_clock(const char *text, int *minutes);
const char *clock_reply(enum ClockReply reply);

#endif
```

### camera-time.c

```c
#include "camera-time.h"
#include <string.h>

enum ClockReply read_clock(const char *text, int *minutes)
{
    if (strlen(text) != 5 || text[2] != ':') return CLOCK_SHAPE;
    for (int i = 0; i < 5; ++i) {
        if (i != 2 && (text[i] < '0' || text[i] > '9')) return CLOCK_DIGIT;
    }
    int h = 10 * (text[0] - '0') + (text[1] - '0');
    int m = 10 * (text[3] - '0') + (text[4] - '0');
    if (h > 23) return CLOCK_HOUR;
    if (m >= MINUTES_PER_HOUR) return CLOCK_MINUTE;

    /* A rejected edit must leave the last confirmed reading intact. */
    *minutes = h * MINUTES_PER_HOUR + m;
    return CLOCK_OK;
}

const char *clock_reply(enum ClockReply reply)
{
    switch (reply) {
    case CLOCK_OK:     return "Ready";
    case CLOCK_SHAPE:  return "Use HH:MM";
    case CLOCK_DIGIT:  return "Use digits";
    case CLOCK_HOUR:   return "Check hour";
    case CLOCK_MINUTE: return "Check minute";
    }
    return "Check clock";
}
```

[Open the first program](01-clock-check.md)

-->
