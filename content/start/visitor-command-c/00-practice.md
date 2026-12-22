<!--
Umicom Bits2Banking
File: content/start/visitor-command-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for show_arguments.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare show_arguments.c

If you have never compiled a C file, [save and run a first program](../first-workspace/04-save-hello.md).

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save show_arguments.c](../../labs/native/c-workshop/show_arguments.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <stdio.h>
#include <string.h>

int main(int argc, char **argv)
{
    printf("Arguments: %d\n", argc - 1);
    for (int i = 1; i < argc; ++i) {
        const char *s = argv[i];
        printf("%d [%s] %zu bytes\n", i, s, strlen(s));
    }
    return 0;
}
```

## Compile and run

Use one terminal. Enter one line at a time. Stop if a command reports an error. The final command displays the exit status. The original program should return zero.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic show_arguments.c -o show_arguments.exe
.\show_arguments.exe 'HI!' 'BYE!'
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic show_arguments.c -o show_arguments
./show_arguments 'HI!' 'BYE!'
echo $?
```

## Expected output

```text
Arguments: 2
1 [HI!] 3 bytes
2 [BYE!] 4 bytes
```

![Expected PowerShell output for show_arguments.c](../../assets/illustrations/c-workshop/show_arguments/output.svg)

## If the result differs

Check the arguments after the program name. Type the quotes as shown. They group text in the shell. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-desk-words.md) · [Chapter contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the exercise files and explain the supporting C files.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the practice files

Start in the [ReviewDesk folder](../visitor-recheck-c/00-practice.md#prepare-your-practice-folder). If `gcc --version` gives an error, [check the PowerShell screenshots](../first-workspace/02-find-gcc.md). On Ubuntu, use Bash with GCC. The first three programs need no extra files. Type the command on one line, including anything after the name of the program.

## Files for the reader

For exercise 4, use `register.txt` and `later.txt` from [the two versions of the list](../visitor-confirm-c/00-practice.md#save-both-versions-of-the-list). If you are new to the reader, save these supporting files from [the practice register](../visitor-register-c/00-practice.md) and its linked examples.

| Files | How they help |
| --- | --- |
| `answer.c`, `answer.h` | Read one complete line. |
| `copies.c`, `copies.h` | Check a quantity. |
| `request.c`, `request.h`, `desk.h` | Hold a request and set the capacity of the list. |
| `reference.c`, `reference.h` | Recognise a reference. |
| `register_file.c`, `register_file.h` | Read and check a list. |

## Prepare two files with deliberate mistakes

Use a plain text editor. If a practice file already exists, compare the lines first. To keep other work separate, you can start in a fresh folder. Use UTF-8 without a byte order mark. Use Windows line endings on Windows and LF on Ubuntu.

1. Open `register.txt`. Choose **Save As** and give the copy the name `short.txt`.
2. Keep the first eight lines. The last line of text must say `Sam Lee`. Press Enter once after the name. The cursor belongs at the beginning of line 9. Save. The file ends there.
3. Return to the original `register.txt`. Save a separate copy as `repeat.txt`. Change only the reference on line 7 to `R-0042`. Keep the quantity on line 9 and its line ending.
4. Save both files. Use `Get-Content .\short.txt` and `Get-Content .\repeat.txt` in PowerShell, or `cat short.txt` and `cat repeat.txt` in Bash. Compare the endings.

| File | Line 7 | Line 8 | Line 9 |
| --- | --- | --- | --- |
| register.txt | R-0137 | Sam Lee | 3 |
| short.txt | R-0137 | Sam Lee | No line |
| repeat.txt | R-0042 | Sam Lee | 3 |

If the report mentions a missing name on line 8, check that you pressed Enter after Sam Lee. A second press there would add an empty quantity field.

## One report per file

When you reach exercise 6, save these two additional files. The helper accepts a destination for the text and a file name. It returns the reader's report so the last two exercises can compare the values directly.

### desk_report.h

```c
#ifndef VISITOR_DESK_REPORT_H
#define VISITOR_DESK_REPORT_H

#include "register_file.h"

/* The caller chooses the stream. Report one result and return
   the same diagnostic values so checks need not parse the text. */
struct Report report_file(FILE *out, const char *path);

#endif
```

### desk_report.c

```c
#include "desk_report.h"

struct Report report_file(FILE *out, const char *path)
{
    struct Register list;
    struct Report r = load_register(path, &list);
    fprintf(out, "%s", path);
    if (r.status == REGISTER_OK) {
        fprintf(out, ": %zu %s\n", list.used,
                list.used == 1 ? "request" : "requests");
    } else {
        if (r.earlier && r.line) {
            fprintf(out, ", lines %zu and %zu", r.earlier, r.line);
        } else if (r.line) {
            fprintf(out, ", line %zu", r.line);
        }
        fprintf(out, ": %s\n", register_message(r.status));
    }
    return r;
}
```

## Which program should I use?

- To decide whether files are suitable for the desk, use [the file checker](06-desk-many.md). A rejected file counts as a problem.
- To find out whether the reader spotted the deliberate mistakes, use [the three checks](08-desk-cases.md). The right refusal counts as a correct answer.

[Read the first arguments](01-desk-words.md) · [Chapter contents](index.md)

-->
