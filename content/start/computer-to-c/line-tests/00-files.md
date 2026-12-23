<!--
Umicom Bits2Banking
File: content/start/computer-to-c/line-tests/00-files.md

PURPOSE:
Prepare the compiler, first program and input files for the chapter.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare the comparison test exercises

Take a result you can check on paper and turn it into a C test. Start with one change to the title of lesson 43. Then check the [line reader](../long-lines/index.md) with blank lines, long titles and three ways a file can end.

## 1. Open a terminal

On Windows press the Windows key, type PowerShell and open PowerShell 7. The older screenshot highlights Windows PowerShell, a separate version. On Linux open a terminal running Bash. Start in a folder where you can create files.

![Find PowerShell using Windows Search](../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

Type `gcc --version` and press Enter. Look for the compiler version on the first line. If you see a message saying GCC is not recognised, [check the compiler location in PowerShell](../../first-workspace/02-find-gcc.md). On Linux check that the GCC package is installed. Use the same terminal for the next step.

## 2. Make a folder

If a folder with this name exists, choose another name and change it in both commands.

**PowerShell on Windows**

```powershell
New-Item -ItemType Directory -Name c-comparison-tests
Set-Location -LiteralPath c-comparison-tests
```

**Bash on Linux**

```bash
mkdir c-comparison-tests
cd c-comparison-tests
```

## 3. Save and run the first example

1. Open a blank document in your editor. The screenshots come from the average exercise. For this lesson use the filename `check-outline-case.c`.
2. Open [Test a difference you expect](01-expected-change.md). Copy the C program from the include line to the last closing brace, or save the linked file below.
3. Choose **Save As** and select the folder you created. If your editor offers a file type, choose **All files**. Confirm that the name ends in `.c` without an extra `.txt`.

![An empty C document in Visual Studio Code](../../../assets/screenshots/c-average-empty-editor.png)

Main program · [check-outline-case.c](../../../labs/native/score-series/check-outline-case.c)

Save these supporting files in the same folder. [outline-column.h](../../../labs/native/score-series/outline-column.h) and [outline-column.c](../../../labs/native/score-series/outline-column.c)

Before you compile, save the linked supporting files too. See step 5 for help with headers.

Use the Open command to check the file. Keep the editor open beside the terminal.

![Use the Open command in the editor](../../../assets/screenshots/c-average-open-command.png)

Run the first command in the terminal you chose. If the compiler reports an error, check the first line it mentions and try again. When compilation succeeds, use the next command to run the program. The last command prints its exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra check-outline-case.c outline-column.c -o check-outline-case.exe
.\check-outline-case.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra check-outline-case.c outline-column.c -o check-outline-case
./check-outline-case
echo $?
```

```text
Difference found 1
pass
```

The last command should print zero. This is the exit status. It appears after the lines printed by the program. If the output is different, check the program name after `-o` and the name you typed to run it.

## 4. Read the example

These programs return zero when their checks agree with the expected results. Several exercises create temporary streams using the C library. If you see status 2, check that your environment allows temporary files before changing the expected answer.

## 5. Add supporting files

Save each linked file beside your main program. A header ending in `.h` declares functions and types. Its partner ending in `.c` contains the function definitions. Use the compiler command for your lesson. Compiling every C file at once would include several different main functions.

If you see a missing header diagnostic, check the folder and spelling. For an undefined reference check the supporting C filenames in the compiler command. The [file and compiler reference](../../../wiki/line-tests.md) lists each command.

[Previous](index.md) · [Next](01-expected-change.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Set up the practice folder and supply the practice files and support code used here.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Prepare the comparison checks

If you have the course files, copy the contents of `labs/native/picture-records` into a new practice folder. In the recording kit these files are in `source`. Keep the originals separate so you can repeat an exercise. If you are typing along, you need the sample helper, reader and comparison files in step 3. The remaining listings below are here for later.

## 1. Open a terminal

Use [the C setup lesson](../../../lessons/learning-c/foundations/01-set-up-the-c-tools.md) if you have not installed a compiler yet. On Windows search for PowerShell. Choose PowerShell 7. The selected Windows PowerShell entry in this older example is a different version.

![Windows Search showing the PowerShell choices](../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

Open your practice folder in the terminal. Check your location and the compiler before you start. If you copied the course files, look for `expected-change.c` in the listing. If you started with an empty folder you will create it in step 2.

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

In the earlier example below the command opens `average.c`. For this lesson use `code expected-change.c` instead. If the terminal cannot find `code`, open your editor and choose **File → Open Folder**.

![A terminal example showing how code opens average.c](../../../assets/screenshots/c-average-open-command.png)

Check the name on the editor tab. The picture shows the earlier blank file. Your tab should say `expected-change.c`. If you copied the course files you should see the program already.

![A blank average.c tab in Visual Studio Code](../../../assets/screenshots/c-average-empty-editor.png)

1. Open [Test a change you made on purpose](01-expected-change.md). If you started with an empty folder, type the program and save it as plain text.
2. Return to the terminal. Repeat the directory listing. Check that your file ends in `.c` and has no extra `.txt` extension.
3. Run the first command in the lesson. Continue only when the compiler finishes without errors. Run the second command and look for `Comparison  Text differs` followed by `PASS`.
4. The illustrated screens in the lessons show what to look for. Your terminal may also show a prompt and the folder name.

## 3. Add files as you need them

Each command starts with the example for that lesson. If other `.c` files follow it, save those files alongside it. Save the corresponding `.h` files too, including any headers named in double quotes inside another header. For the first four checks save [line-cells.h](#line-cellsh), [line-cells.c](#line-cellsc), [line-review.h](#line-reviewh), [line-review.c](#line-reviewc), [sample-lines.h](#sample-linesh) and [sample-lines.c](#sample-linesc). From episode 533 include [proof-check.h](#proof-checkh) and [proof-check.c](#proof-checkc) as well. Copy each listing into a separate file. Compiling every example at once gives you several copies of `main`.

The samples are written inside the C programs. Keep the backslashes in the listings. Save as plain text. At run time the C library needs to be able to create temporary files. If a sample cannot be created, the check is incomplete. Check the location and permissions for temporary files before trying again.

[Return to the course](index.md)

## How to prepare the samples

The programs supply their own text. You can change one practice string without altering any photograph list.



## Files to keep in your practice folder

### proof-check.h

```c
#ifndef BTB_PROOF_CHECK_H
#define BTB_PROOF_CHECK_H

#include "line-review.h"

struct ExpectedLine {
    enum Review result;
    size_t column;
};

struct Sample {
    const char *bytes;
    size_t length;
};

/* Use with a string literal or a character array ending in zero.
   Keep embedded zero bytes. Do not pass a pointer. */
#define PROOF_TEXT(text) { (text), sizeof(text) - 1 }

/* Supply the expected lines only. An ordinary case also checks that
   neither stream contains unexamined text after those lines. */
int check_proof(const char *label, struct Sample original, struct Sample copy,
                const struct ExpectedLine *expected, size_t count);

#endif
```

Describe the two sample inputs and the exact replies expected at successive positions.

### proof-check.c

```c
#include "proof-check.h"
#include "sample-lines.h"

static int match_sequence(const char *label, struct Reader *a, struct Reader *b,
                          const struct ExpectedLine *expected, size_t count)
{
    for (size_t i = 0; i < count; ++i) {
        struct Difference d;
        enum Review got = inspect_lines(a, b, &d);
        /* A genuine read error must never pass a malformed-input case. */
        if (got == REVIEW_LIMIT || (got == REVIEW_FAILURE &&
            (d.left == CELL_ERROR || d.right == CELL_ERROR))) return 2;

        if (got != expected[i].result || d.column != expected[i].column) {
            printf("FAIL  %s  Line %zu\n", label, i + 1);
            printf("Expected  %s  %zu\n", review_label(expected[i].result),
                   expected[i].column);
            printf("Received  %s  %zu\n", review_label(got), d.column);
            return 1;
        }
        if (got == REVIEW_END) return 2; /* End is checked below. */
        if (got == REVIEW_FAILURE)
            return i + 1 == count &&
                   (d.left == CELL_INVALID || d.right == CELL_INVALID) ? 0 : 2;
    }
    struct Difference d;
    enum Review last = inspect_lines(a, b, &d);
    if (last == REVIEW_END) return 0;
    if (last == REVIEW_LIMIT || (last == REVIEW_FAILURE &&
        (d.left == CELL_ERROR || d.right == CELL_ERROR))) return 2;
    printf("FAIL  %s  Expected end, received %s\n", label, review_label(last));
    return 1;
}

int check_proof(const char *label, struct Sample original, struct Sample copy,
                const struct ExpectedLine *expected, size_t count)
{
    FILE *x = sample_lines(original.bytes, original.length);
    FILE *y = sample_lines(copy.bytes, copy.length);
    int status = 2;
    if (x && y) {
        struct Reader a = {x, 0}, b = {y, 0};
        status = match_sequence(label, &a, &b, expected, count);
    }
    if (x && fclose(x)) status = 2;
    if (y && fclose(y)) status = 2;
    if (status == 2) fprintf(stderr, "Cannot finish check  %s\n", label);
    if (status == 0) printf("PASS  %s\n", label);
    return status;
}
```

Compare a predicted sequence with the actual replies and distinguish a setup problem from a mismatch.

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

[Open the first program](01-expected-change.md)

-->
