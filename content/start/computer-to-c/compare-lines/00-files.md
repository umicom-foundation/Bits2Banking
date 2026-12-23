<!--
Umicom Bits2Banking
File: content/start/computer-to-c/compare-lines/00-files.md

PURPOSE:
Prepare the compiler, first program and input files for the chapter.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare the line comparison exercises

Open an entry from the [C course outline](../caption-tests/index.md). A lesson number identifies a topic. A line number tells you where to find it in a file. Here you will use both to locate a changed title.

## 1. Open a terminal

On Windows press the Windows key, type PowerShell and open PowerShell 7. The older screenshot highlights Windows PowerShell, a separate version. On Linux open a terminal running Bash. Start in a folder where you can create files.

![Find PowerShell using Windows Search](../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

Type `gcc --version` and press Enter. Look for the compiler version on the first line. If you see a message saying GCC is not recognised, [check the compiler location in PowerShell](../../first-workspace/02-find-gcc.md). On Linux check that the GCC package is installed. Use the same terminal for the next step.

## 2. Make a folder

If a folder with this name exists, choose another name and change it in both commands.

**PowerShell on Windows**

```powershell
New-Item -ItemType Directory -Name c-line-comparison
Set-Location -LiteralPath c-line-comparison
```

**Bash on Linux**

```bash
mkdir c-line-comparison
cd c-line-comparison
```

## 3. Save and run the first example

1. Open a blank document in your editor. The screenshots come from the average exercise. For this lesson use the filename `outline-literal.c`.
2. Open [Compare two complete lines](01-which-line.md). Copy the C program from the include line to the last closing brace, or save the linked file below.
3. Choose **Save As** and select the folder you created. If your editor offers a file type, choose **All files**. Confirm that the name ends in `.c` without an extra `.txt`.

![An empty C document in Visual Studio Code](../../../assets/screenshots/c-average-empty-editor.png)

Main program · [outline-literal.c](../../../labs/native/score-series/outline-literal.c)

Use the Open command to check the file. Keep the editor open beside the terminal.

![Use the Open command in the editor](../../../assets/screenshots/c-average-open-command.png)

Run the first command in the terminal you chose. If the compiler reports an error, check the first line it mentions and try again. When compilation succeeds, use the next command to run the program. The last command prints its exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra outline-literal.c -o outline-literal.exe
.\outline-literal.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra outline-literal.c -o outline-literal
./outline-literal
echo $?
```

```text
First   41. The while Loop
Second  41. The for Loop
Equal   0
```

The last command should print zero. This is the exit status. It appears after the lines printed by the program. If the output is different, check the program name after `-o` and the name you typed to run it.

## 4. Read the example

First compare two strings in memory. Then read one complete line from each file. By the last exercise you will be able to give two filenames at the terminal and read the first line and byte column where the text differs.

## 5. Add supporting files

Save each linked file beside your main program. A header ending in `.h` declares functions and types. Its partner ending in `.c` contains the function definitions. Use the compiler command for your lesson. Compiling every C file at once would include several different main functions.

If you see a missing header diagnostic, check the folder and spelling. For an undefined reference check the supporting C filenames in the compiler command. The [file and compiler reference](../../../wiki/compare-lines.md) lists each command.

## 6. Save the input files

Save each file for your lesson as plain text in UTF-8 without a byte order mark. Keep each entry on its own line. Several files contain a deliberate error so you can check what the program reports. Leave those entries as shown.

### loop-outline.txt

[loop-outline.txt](../../../labs/native/score-series/loop-outline.txt) · four entries from the C outline

```text
41. The while Loop
42. The for Loop
43. Nested loops
50. The switch Statement
```

### loop-swapped.txt

[loop-swapped.txt](../../../labs/native/score-series/loop-swapped.txt) · two titles assigned to the wrong numbers

```text
41. The for Loop
42. The while Loop
43. Nested loops
50. The switch Statement
```

### loop-gap.txt

[loop-gap.txt](../../../labs/native/score-series/loop-gap.txt) · an empty line after lesson 41

```text
41. The while Loop

42. The for Loop
43. Nested loops
50. The switch Statement
```

### loop-short-title.txt

[loop-short-title.txt](../../../labs/native/score-series/loop-short-title.txt) · the second title shortened

```text
41. The while Loop
42. The for
43. Nested loops
50. The switch Statement
```

### loop-cut.txt

[loop-cut.txt](../../../labs/native/score-series/loop-cut.txt) · the last entry omitted

```text
41. The while Loop
42. The for Loop
43. Nested loops
```

[Previous](index.md) · [Next](01-which-line.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Set up the practice folder and supply the practice files and support code used here.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Prepare the two copies

If you have the course files, copy the contents of `labs/native/picture-records` into a new practice folder. In the recording kit these files are in `source`. Keep the originals separate so you can repeat an exercise. If you are typing along, the first example needs only the program you will type in step 2. The remaining listings below are here for later.

## 1. Open a terminal

Use [the C setup lesson](../../../lessons/learning-c/foundations/01-set-up-the-c-tools.md) if you have not installed a compiler yet. On Windows search for PowerShell. Choose PowerShell 7. The selected Windows PowerShell entry in this older example is a different version.

![Windows Search showing the PowerShell choices](../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

Open your practice folder in the terminal. Check your location and the compiler before you start. If you copied the course files, look for `which-line.c` in the listing. If you started with an empty folder you will create it in step 2.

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

In the earlier example below the command opens `average.c`. For this lesson use `code which-line.c` instead. If the terminal cannot find `code`, open your editor and choose **File → Open Folder**.

![A terminal example showing how code opens average.c](../../../assets/screenshots/c-average-open-command.png)

Check the name on the editor tab. The picture shows the earlier blank file. Your tab should say `which-line.c`. If you copied the course files you should see the program already.

![A blank average.c tab in Visual Studio Code](../../../assets/screenshots/c-average-empty-editor.png)

1. Open [Find the first changed line](01-which-line.md). If you started with an empty folder, type the program and save it as plain text.
2. Return to the terminal. Repeat the directory listing. Check that your file ends in `.c` and has no extra `.txt` extension.
3. Run the first command in the lesson. Continue only when the compiler finishes without errors. Run the second command and look for `First difference on line 4`.
4. The illustrated screens in the lessons show what to look for. Your terminal may also show a prompt and the folder name.

## 3. Add files as you need them

Each command starts with the example for that lesson. If other `.c` files follow it, save those files alongside it. Save the corresponding `.h` files too, including any headers named in double quotes inside another header. Use [approved-prints.csv](#approved-printscsv) and [short-lobby.csv](#short-lobbycsv) from the second exercise. From episode 505 add [row.c](#rowc) and [row.h](#rowh). From episode 510 also save [paired-lines.c](#paired-linesc) and [paired-lines.h](#paired-linesh). Copy each listing into a separate file. Compiling every example at once gives you several copies of `main`.

Keep the spaces and empty lines exactly as shown. Save each file as plain text in UTF-8 without a byte order mark. Press Enter once at the end of the last line. Do not copy the surrounding backticks. Each file here begins with `id,title`. The comparisons include that heading.

[Return to the course](index.md)

## Practice files

### last-caption.csv

```text
id,title
8,East entry
30,Lift
44,Lift lobby
```

The last photo is absent. The four earlier lines agree with the reference.

### spaced-lobby.csv

```text
id,title
8,East entry
30,Lift
44,Lift  lobby
21,Side ramp
```

There are two spaces between Lift and lobby. Leave both in place.

### quoted-lobby.csv

```text
id,title
8,East entry
30,Lift
44,"Lift lobby"
21,Side ramp
```

The quotes mark the title field. The displayed caption remains Lift lobby.

### pause-before-lift.txt

```text
id,title
8,East entry

30,Lift
44,Lift lobby
21,Side ramp
```

An empty line separates the entrance and lift. Each blank line counts.

### long-entrance.txt

```text
id,title
8,East entrance lobby
30,Lift
44,Lift lobby
21,Side ramp
```

Line 2 is deliberately too wide for the short line reader.

### lobby-note.txt

```text
id,title
8,East entry
30,Left
44,Lift lobby
21,Side Ramp
```

A second difference near the end lets you practise finding more than the first change.

## Files to keep in your practice folder

### paired-lines.h

```c
#ifndef BTB_PAIRED_LINES_H
#define BTB_PAIRED_LINES_H

#include "row.h"

struct LineFiles {
    FILE *original;
    FILE *copy;
};

enum PairState {
    PAIR_SAME, PAIR_CHANGED, ORIGINAL_ONLY, COPY_ONLY, PAIR_END, PAIR_PROBLEM
};

struct LinePair {
    struct Row original;
    struct Row copy;
    enum RowResult left;
    enum RowResult right;
};

/* Start with an unused pair. The caller closes a successful pair once. */
int open_lines(struct LineFiles *files, const char *original, const char *copy);
int close_lines(struct LineFiles *files);
enum PairState next_lines(struct LineFiles *files, struct LinePair *pair);

/* Return a one-based position, or zero when two complete lines agree. */
size_t changed_column(const char *original, const char *copy);

#endif
```

Read two complete short lines and describe each possible result.

### paired-lines.c

```c
#include "paired-lines.h"
#include <string.h>

int open_lines(struct LineFiles *files, const char *original, const char *copy)
{
    FILE *a = fopen(original, "rb");
    if (!a) {
        fprintf(stderr, "Cannot open %s\n", original);
        return 0;
    }
    FILE *b = fopen(copy, "rb");
    if (!b) {
        fprintf(stderr, "Cannot open %s\n", copy);
        if (fclose(a) != 0) fputs("Original close error\n", stderr);
        return 0;
    }
    *files = (struct LineFiles){a, b};
    return 1;
}

int close_lines(struct LineFiles *files)
{
    /* Save both results so one error cannot prevent the second close. */
    int a = fclose(files->original);
    int b = fclose(files->copy);
    *files = (struct LineFiles){0};
    if (a || b) fputs("Close error\n", stderr);
    return !a && !b;
}

enum PairState next_lines(struct LineFiles *files, struct LinePair *pair)
{
    *pair = (struct LinePair){0};
    pair->left = read_row(files->original, &pair->original);
    pair->right = read_row(files->copy, &pair->copy);
    enum RowResult x = pair->left, y = pair->right;

    /* Inspect both statuses before using either buffer. A failed
       read on one side is never proof that the other is longer. */
    if ((x != ROW_OK && x != ROW_END) || (y != ROW_OK && y != ROW_END))
        return PAIR_PROBLEM;
    if (x == ROW_END && y == ROW_END) return PAIR_END;
    if (x == ROW_END) return COPY_ONLY;
    if (y == ROW_END) return ORIGINAL_ONLY;
    return strcmp(pair->original.text, pair->copy.text) == 0
           ? PAIR_SAME : PAIR_CHANGED;
}

size_t changed_column(const char *original, const char *copy)
{
    size_t i = 0;
    /* The first unmatched byte may be the zero ending the shorter
       string. Never continue after two equal terminators. */
    while (original[i] && original[i] == copy[i]) ++i;
    return original[i] == copy[i] ? 0 : i + 1;
}
```

Keep file ownership, paired reads and text positions consistent across the comparison exercises.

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

### approved-prints.csv

```text
id,title
8,East entry
30,Lift
44,Lift lobby
21,Side ramp
```

### short-lobby.csv

```text
id,title
8,East entry
30,Lift
44,Lift
21,Side ramp
```

### missing-lobby.csv

```text
id,title
8,East entry
30,Lift
21,Side ramp
```

[Open the first program](01-which-line.md)

-->
