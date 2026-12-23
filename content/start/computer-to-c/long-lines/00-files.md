<!--
Umicom Bits2Banking
File: content/start/computer-to-c/long-lines/00-files.md

PURPOSE:
Prepare the compiler, first program and input files for the chapter.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare the longer title exercises

Lesson 82 in the C outline fits the [previous reader](../compare-lines/index.md) exactly. Lesson 11 needs more space. How can you read both titles without guessing how long the next one will be?

## 1. Open a terminal

On Windows press the Windows key, type PowerShell and open PowerShell 7. The older screenshot highlights Windows PowerShell, a separate version. On Linux open a terminal running Bash. Start in a folder where you can create files.

![Find PowerShell using Windows Search](../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

Type `gcc --version` and press Enter. Look for the compiler version on the first line. If you see a message saying GCC is not recognised, [check the compiler location in PowerShell](../../first-workspace/02-find-gcc.md). On Linux check that the GCC package is installed. Use the same terminal for the next step.

## 2. Make a folder

If a folder with this name exists, choose another name and change it in both commands.

**PowerShell on Windows**

```powershell
New-Item -ItemType Directory -Name c-longer-titles
Set-Location -LiteralPath c-longer-titles
```

**Bash on Linux**

```bash
mkdir c-longer-titles
cd c-longer-titles
```

## 3. Save and run the first example

1. Open a blank document in your editor. The screenshots come from the average exercise. For this lesson use the filename `title-limit.c`.
2. Open [Find the limit of a fixed array](01-beyond-sixteen.md). Copy the C program from the include line to the last closing brace, or save the linked file below.
3. Choose **Save As** and select the folder you created. If your editor offers a file type, choose **All files**. Confirm that the name ends in `.c` without an extra `.txt`.

![An empty C document in Visual Studio Code](../../../assets/screenshots/c-average-empty-editor.png)

Main program · [title-limit.c](../../../labs/native/score-series/title-limit.c)

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c)

Input for this exercise · [wide-reference.txt](../../../labs/native/score-series/wide-reference.txt)

Before you compile, save the linked supporting files too. See step 5 for help with headers.

Save the linked input beside the program. Step 6 shows what each file should contain.

Use the Open command to check the file. Keep the editor open beside the terminal.

![Use the Open command in the editor](../../../assets/screenshots/c-average-open-command.png)

Run the first command in the terminal you chose. If the compiler reports an error, check the first line it mentions and try again. When compilation succeeds, use the next command to run the program. The last command prints its exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra title-limit.c bounded.c -o title-limit.exe
.\title-limit.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra title-limit.c bounded.c -o title-limit
./title-limit
echo $?
```

```text
Line 1 fits 61 bytes
Line 2 rejected
Line 3 fits 63 bytes
Line 4 rejected
```

The last command should print zero. This is the exit status. It appears after the lines printed by the program. If the output is different, check the program name after `-o` and the name you typed to run it.

## 4. Read the example

Once you can measure the text, learn to extend an allocation and keep the original bytes. Then compare two titles, handle a file that ends early and decide whether a missing final newline matters.

## 5. Add supporting files

Save each linked file beside your main program. A header ending in `.h` declares functions and types. Its partner ending in `.c` contains the function definitions. Use the compiler command for your lesson. Compiling every C file at once would include several different main functions.

If you see a missing header diagnostic, check the folder and spelling. For an undefined reference check the supporting C filenames in the compiler command. The [file and compiler reference](../../../wiki/long-lines.md) lists each command.

## 6. Save the input files

Save each file for your lesson as plain text in UTF-8 without a byte order mark. Keep each entry on its own line. Several files contain a deliberate error so you can check what the program reports. Leave those entries as shown.

### wide-reference.txt

[wide-reference.txt](../../../labs/native/score-series/wide-reference.txt) · the original titles from the C outline

```text
10. Table of C Keywords with Code examples using each keyword
11. Fundamental Data Types: int, char, float and double, Their Sizes and Ranges
82. Dynamic Memory Allocation: malloc, calloc, realloc and free
93. Build Systems and Packaging: Make, CMake, Static and Shared Libraries
```

### wide-revision.txt

[wide-revision.txt](../../../labs/native/score-series/wide-revision.txt) · one case change and one shortened title

```text
10. Table of C Keywords with Code examples using each keyword
11. Fundamental Data Types: int, char, float and double, Their Sizes and ranges
82. Dynamic Memory Allocation: malloc, calloc, realloc and free
93. Build Systems and Packaging: Make, CMake, Static and Shared
```

### wide-short.txt

[wide-short.txt](../../../labs/native/score-series/wide-short.txt) · only the first three titles

```text
10. Table of C Keywords with Code examples using each keyword
11. Fundamental Data Types: int, char, float and double, Their Sizes and Ranges
82. Dynamic Memory Allocation: malloc, calloc, realloc and free
```

[Previous](index.md) · [Next](01-beyond-sixteen.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Set up the practice folder and supply the practice files and support code used here.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the long caption examples

If you have the course files, copy the contents of `labs/native/picture-records` into a new practice folder. In the recording kit these files are in `source`. Keep the originals separate so you can repeat an exercise. If you are typing along, the first program is self-contained. The remaining listings below are here for later.

## 1. Open a terminal

Use [the C setup lesson](../../../lessons/learning-c/foundations/01-set-up-the-c-tools.md) if you have not installed a compiler yet. On Windows search for PowerShell. Choose PowerShell 7. The selected Windows PowerShell entry in this older example is a different version.

![Windows Search showing the PowerShell choices](../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

Open your practice folder in the terminal. Check your location and the compiler before you start. If you copied the course files, look for `beyond-sixteen.c` in the listing. If you started with an empty folder you will create it in step 2.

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

In the earlier example below the command opens `average.c`. For this lesson use `code beyond-sixteen.c` instead. If the terminal cannot find `code`, open your editor and choose **File → Open Folder**.

![A terminal example showing how code opens average.c](../../../assets/screenshots/c-average-open-command.png)

Check the name on the editor tab. The picture shows the earlier blank file. Your tab should say `beyond-sixteen.c`. If you copied the course files you should see the program already.

![A blank average.c tab in Visual Studio Code](../../../assets/screenshots/c-average-empty-editor.png)

1. Open [Find a change after column sixteen](01-beyond-sixteen.md). If you started with an empty folder, type the program and save it as plain text.
2. Return to the terminal. Repeat the directory listing. Check that your file ends in `.c` and has no extra `.txt` extension.
3. Run the first command in the lesson. Continue only when the compiler finishes without errors. Run the second command and look for `Whole line  Different`.
4. The illustrated screens in the lessons show what to look for. Your terminal may also show a prompt and the folder name.

## 3. Add files as you need them

Each command starts with the example for that lesson. If other `.c` files follow it, save those files alongside it. Save the corresponding `.h` files too, including any headers named in double quotes inside another header. For episode 518 save [long-entrance.txt](#long-entrancetxt). Episode 519 introduces [line-cells.h](#line-cellsh) and [line-cells.c](#line-cellsc). For episode 522 add [line-review.h](#line-reviewh) and [line-review.c](#line-reviewc). For the two line-ending exercises add [sample-lines.h](#sample-linesh) and [sample-lines.c](#sample-linesc). Copy each listing into a separate file. Compiling every example at once gives you several copies of `main`.

Save the lists as UTF-8 without a byte order mark. Keep each caption on one line, using ordinary spaces. Press Enter once at the end of the last line. Screens may wrap a long line to fit a narrow window. Turn off word wrap in your editor to see each line as the program reads it.

[Return to the course](index.md)

## Practice files

### entrance-proof.txt

```text
id,title
8,East entrance Lobby
30,Lift
44,Lift lobby
21,Side ramp
```

The printer changed lobby to Lobby. The change lies beyond the first sixteen characters.

### short-proof.txt

```text
id,title
8,East entrance
30,Lift
44,Lift lobby
21,Side ramp
```

A short second line is followed by a matching third line. Only one line needs attention.

### late-proof.txt

```text
id,title
8,East entrance lobby
30,Lift
44,Lift lobby
21,Side ramp
62,Garden terrace
70,Luggage room
```

The last two captions have no partners in the approved list.

### night-proof.txt

```text
id,title
8,East entrance Lobby
30,Lift
44,Lift
21,Side ramp
62,Garden terrace
```

Three separate changes include a capital letter, a shortened caption and an additional line.

### corridor-list.txt

```text
id,title
16,Ground floor north corridor
19,Ground floor south corridor
22,West exit
```

Two corridors share the greatest width. Keep the first one when looking for the widest line.

## Files to keep in your practice folder

### line-cells.h

```c
#ifndef BTB_LINE_CELLS_H
#define BTB_LINE_CELLS_H

#include <stdio.h>

/* Printable ASCII bytes are positive. These separate labels describe
   the meaning of a read, independently of the value used for EOF. */
enum Cell {
    CELL_BREAK = -1, CELL_LAST = -2, CELL_END = -3,
    CELL_INVALID = -4, CELL_ERROR = -5
};

struct Reader {
    FILE *file;
    int within_line;
};

/* Borrow a binary input stream. Initialise with {file, 0}.
   Stop after an error, invalid input or the end of the stream. */
int read_cell(struct Reader *reader);

#endif
```

Distinguish text, a line ending, an unterminated last line and a stream failure.

### line-cells.c

```c
#include "line-cells.h"

int read_cell(struct Reader *reader)
{
    FILE *in = reader->file;
    int ch = fgetc(in);
    if (ch == EOF) {
        if (ferror(in)) return CELL_ERROR;
        if (!reader->within_line) return CELL_END;
        /* Finish the outstanding text once. A subsequent read at
           the same end of file has no further line to deliver. */
        reader->within_line = 0;
        return CELL_LAST;
    }
    if (ch == '\r') {
        ch = fgetc(in);
        if (ch == EOF && ferror(in)) return CELL_ERROR;
        if (ch != '\n') return CELL_INVALID;
    }
    if (ch == '\n') {
        reader->within_line = 0;
        return CELL_BREAK;
    }
    if (ch < 32 || ch > 126) return CELL_INVALID;
    reader->within_line = 1;
    return ch;
}
```

Read one printable ASCII byte or one complete line ending at a time.

### line-review.h

```c
#ifndef BTB_LINE_REVIEW_H
#define BTB_LINE_REVIEW_H

#include "line-cells.h"

enum Review {
    REVIEW_END, REVIEW_EQUAL, REVIEW_TEXT, REVIEW_ENDING,
    REVIEW_LEFT, REVIEW_RIGHT, REVIEW_FAILURE, REVIEW_LIMIT
};

struct Difference {
    size_t column;
    int left;
    int right;
};

/* Both readers begin at a line boundary. On success both advance
   to the next boundary or end. Stop on failure or counter overflow. */
enum Review inspect_lines(struct Reader *a, struct Reader *b,
                          struct Difference *out);
const char *review_label(enum Review result);

#endif
```

Report one result per pair of lines without copying either line into memory.

### line-review.c

```c
#include "line-review.h"
#include <stdint.h>

static int problem(int c)
{
    return c == CELL_INVALID || c == CELL_ERROR;
}

enum Review inspect_lines(struct Reader *a, struct Reader *b,
                          struct Difference *out)
{
    *out = (struct Difference){0};
    int x = read_cell(a);
    int y = read_cell(b);
    size_t column = 1;
    enum Review result = REVIEW_EQUAL;
    for (;;) {
        /* A bad byte later in a line still matters, even when we
           already know where the two lines begin to differ. */
        if (problem(x) || problem(y)) {
            *out = (struct Difference){column, x, y};
            return REVIEW_FAILURE;
        }
        if (x == CELL_END && y == CELL_END) return REVIEW_END;
        if (x != y && result == REVIEW_EQUAL) {
            *out = (struct Difference){column, x, y};
            if (x == CELL_END) result = REVIEW_RIGHT;
            else if (y == CELL_END) result = REVIEW_LEFT;
            else if (x < 0 && y < 0) result = REVIEW_ENDING;
            else result = REVIEW_TEXT;
        }

        /* A negative value holds this side at the boundary.
           Advancing both sides here would steal the next line. */
        if (x < 0 && y < 0) return result;
        if (column == SIZE_MAX) return REVIEW_LIMIT;
        ++column;
        if (x >= 0) x = read_cell(a);
        if (y >= 0) y = read_cell(b);
    }
}

const char *review_label(enum Review result)
{
    switch (result) {
    case REVIEW_END:     return "End of both files";
    case REVIEW_EQUAL:   return "Same";
    case REVIEW_TEXT:    return "Text differs";
    case REVIEW_ENDING:  return "Final newline differs";
    case REVIEW_LEFT:    return "Original only";
    case REVIEW_RIGHT:   return "Copy only";
    case REVIEW_FAILURE: return "Check input";
    case REVIEW_LIMIT:   return "Column limit reached";
    }
    return "Unexpected result";
}
```

Remember the first difference, then finish both lines before comparing the next pair.

### sample-lines.h

```c
#ifndef BTB_SAMPLE_LINES_H
#define BTB_SAMPLE_LINES_H

#include <stdio.h>

/* The caller closes the returned stream. The count includes exactly
   the bytes under study, even if one of those bytes is zero. */
FILE *sample_lines(const char *bytes, size_t count);

#endif
```

Supply an exact byte sequence for the line-ending exercises.

### sample-lines.c

```c
#include "sample-lines.h"

FILE *sample_lines(const char *bytes, size_t count)
{
    FILE *sample = tmpfile();
    if (!sample) return NULL;
    /* Position the binary update stream at the first byte for reading.
       Check the seek as well as the write before handing it back. */
    if (fwrite(bytes, 1, count, sample) != count ||
        fseek(sample, 0, SEEK_SET) != 0) {
        if (fclose(sample)) fputs("Sample close error\n", stderr);
        return NULL;
    }
    return sample;
}
```

Keep the editor and checkout settings from altering the endings in a small sample.

### long-entrance.txt

```text
id,title
8,East entrance lobby
30,Lift
44,Lift lobby
21,Side ramp
```

[Open the first program](01-beyond-sixteen.md)

-->
