<!--
Umicom Bits2Banking
File: content/start/visitor-files-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for text_fields.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare text_fields.c

If you have never compiled a C file, [save and run a first program](../first-workspace/04-save-hello.md).

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save text_fields.c](../../labs/native/c-workshop/text_fields.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    FILE *f = tmpfile();
    if (!f) return 1;
    int ok = fputs("HI!\nBYE!\n", f) >= 0 &&
             fseek(f, 0L, SEEK_SET) == 0;
    char text[16];
    while (ok && fgets(text, sizeof text, f)) {
        char *end = strchr(text, '\n');
        if (!end) { ok = 0; break; }
        *end = '\0';
        printf("[%s] %zu\n", text, strlen(text));
    }
    if (ferror(f)) ok = 0;
    if (fclose(f) != 0) ok = 0;
    return ok ? 0 : 1;
}
```

## Compile and run

Use one terminal. Enter one line at a time. Stop if a command reports an error. The final command displays the exit status. The original program should return zero.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic text_fields.c -o text_fields.exe
.\text_fields.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic text_fields.c -o text_fields
./text_fields
echo $?
```

## Expected output

```text
[HI!] 3
[BYE!] 4
```

![Expected PowerShell output for text_fields.c](../../assets/illustrations/c-workshop/text_fields/output.svg)

## If the result differs

If the terminal reports that the source file is missing, list the files with `Get-ChildItem` or `ls`. Check the spelling and look for a hidden `.txt` extension. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-open-list.md) · [Chapter contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the exercise files and explain the shared file reader.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the practice files

You'll need PowerShell 7 on Windows or Bash on Ubuntu, a plain text editor and a C compiler. Use your own practice folder and these fictional names.

1. Open the [VisitorInput folder](../reading-input-c/00-practice.md) in your terminal. Use `Get-Location` in PowerShell or `pwd` in Bash to see where you are.
2. Run `gcc --version`. If the command is missing, [check the PowerShell example](../first-workspace/02-find-gcc.md) or [follow the Ubuntu setup](../first-workspace/05-build-run.md#if-you-are-using-bash-on-ubuntu).
3. Make sure `answer.h`, `answer.c`, `copies.h` and `copies.c` from the first setup are there. Save [request.h and request.c](../visitor-rows-c/00-practice.md#requesth) in the same folder for lesson 3.
4. Choose just one of the two sets of commands below. Each one creates three small files. The commands refuse to overwrite existing files. If a name is taken, keep your work and use a fresh practice folder with the same six C files.

## PowerShell 7

Type one command at a time. The comma separates lines. The vertical bar passes those lines to `Out-File`. The last command prints the first file so you can check it.

```powershell
'Islam Ali', '2', 'Sara', '3' | Out-File -FilePath .\visitors.txt -Encoding utf8NoBOM -NoClobber
'Islam Ali', '2', 'Sara', '3x' | Out-File -FilePath '.\morning list.txt' -Encoding utf8NoBOM -NoClobber
New-Item -ItemType File -Name 'empty list.txt'
Get-Content -LiteralPath .\visitors.txt
```

## Bash on Ubuntu

The parentheses keep the overwrite protection local to each command. `printf` writes each value on its own line. The third command makes an empty file.

```bash
(set -C; printf '%s\n' 'Islam Ali' '2' 'Sara' '3' > visitors.txt)
(set -C; printf '%s\n' 'Islam Ali' '2' 'Sara' '3x' > 'morning list.txt')
(set -C; : > 'empty list.txt')
cat visitors.txt
```

## Compare your files

You should see four lines in `visitors.txt`.

```text
Islam Ali
2
Sara
3
```

Open `morning list.txt` in the editor. It has the same first three lines. Its fourth line is deliberately `3x`. Leave that mistake in place. The file `empty list.txt` is zero bytes long.

The samples use plain letters and digits, a newline after every answer and no extra marker at the beginning. Keep the files on the system where you made them for these exercises. Windows and Ubuntu normally write different line endings. On Ubuntu, a carriage return from a Windows file may stay after a number and fail the digit check. Recreate the sample locally or save a separate copy with local line endings. If the first name looks right but won't match, check for a byte order mark at the start of the file. Use UTF-8 without a byte order mark.

[Open the first file](01-open-list.md)

## Before lesson 7

Save these two files beside the earlier ones. `desk.h` describes the list. `desk.c` opens a file, reads the requests and decides whether to replace the current list.

### desk.h

```c
#ifndef VISITOR_LIST_DESK_H
#define VISITOR_LIST_DESK_H

#include <stddef.h>
#include "request.h"

enum { DESK_LIMIT = 10 };
struct Desk {
    struct Request rows[DESK_LIMIT];
    size_t used;
};

/* Supply a local filename and an existing desk. An empty list or a
   failure leaves that desk unchanged. A successful load replaces it. */
int load_desk(const char *filename, struct Desk *desk);

#endif
```

### desk.c

```c
#include "desk.h"

int load_desk(const char *filename, struct Desk *desk)
{
    FILE *input = fopen(filename, "r");
    if (!input) {
        perror(filename);
        return 0;
    }
    struct Desk draft = {0};
    int ready = 0;
    for (;;) {
        struct Request next;
        enum RequestResult status = read_request(input, NULL, &next);
        if (status == NO_MORE) {
            ready = draft.used > 0;
            if (!ready) {
                puts("The list is empty.");
            }
            break;
        }
        if (status == READ_ERROR) {
            puts("Reading the list failed.");
            break;
        }
        if (draft.used == DESK_LIMIT) {
            puts("Too many lines for this desk.");
            break;
        }
        if (status != READY) {
            size_t line = 2 * draft.used + 1;
            if (status == BAD_COUNT) {
                printf("Line %zu: expected 1 to 5 copies.\n", line + 1);
            } else {
                printf("Line %zu: expected a name.\n", line);
            }
            break;
        }
        draft.rows[draft.used] = next;
        ++draft.used;
    }
    if (fclose(input) != 0) {
        perror("Closing list");
        return 0;
    }
    if (!ready) {
        return 0;
    }
    /* Every row holds its own characters, so this copy stays valid
       when the temporary desk goes out of scope. */
    *desk = draft;
    return 1;
}
```

## Follow the last request

There is room for ten requests. When the tenth one is in place, the reader still has to find out what follows. It reads into `next`, a separate request. If another pair arrives, the function can stop without ever writing outside the array. Only a clean end after at least one request lets the draft replace the current list.

[Use the desk files](07-keep-list.md) · [Course contents](index.md)

-->
