<!--
Umicom Bits2Banking
File: content/start/visitor-tests-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for check_mean.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare check_mean.c

If you have never compiled a C file, [save and run a first program](../first-workspace/04-save-hello.md).

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save check_mean.c](../../labs/native/c-workshop/check_mean.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <math.h>
#include <stdio.h>

static int mean(const int a[], size_t n, double *out)
{
    if (n == 0) return 0;
    double sum = 0;
    for (size_t i = 0; i < n; ++i) sum += a[i];
    *out = sum / n;
    return 1;
}

int main(void)
{
    int a[] = {72, 73, 33};
    double x = 0;
    int three = mean(a, 3, &x) && fabs(x - 178.0 / 3) < 1e-9;
    int one = mean(a, 1, &x) && x == 72;
    int empty = !mean(a, 0, &x) && x == 72;
    printf("Three %d, one %d, empty %d\n", three, one, empty);
    return three && one && empty ? 0 : 1;
}
```

## Compile and run

Use one terminal. Enter one line at a time. Stop if a command reports an error. The final command displays the exit status. The original program should return zero.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic check_mean.c -o check_mean.exe -lm
.\check_mean.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic check_mean.c -o check_mean -lm
./check_mean
echo $?
```

## Expected output

```text
Three 1, one 1, empty 1
```

![Expected PowerShell output for check_mean.c](../../assets/illustrations/c-workshop/check_mean/output.svg)

## If the result differs

If the linker cannot find `fabs`, check that `-lm` comes after the source file. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-check-ready.md) · [Chapter contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the exercise files and explain the supporting C files.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the practice files

Use your [ReviewDesk practice folder](../visitor-recheck-c/00-practice.md#prepare-your-practice-folder). These lessons use a terminal. You can follow them without installing GTK or preparing any text files.

## Find the files

1. Open PowerShell on Windows or Bash on Ubuntu. In your practice folder run `gcc --version`. If the command is missing, [check the compiler location](../first-workspace/02-find-gcc.md).
2. Save `request.h` and `desk.h` from [the visitor reader](../visitor-search-c/00-practice.md), then `reference.h` and `reference.c` from [the printed reference exercise](../visitor-reference-c/00-practice.md).
3. Save `quantity_note.h` and `quantity_note.c` from [the change of quantity lesson](../visitor-recheck-c/00-practice.md). These are the rules we want to check.
4. From exercise 3 onwards keep `register_copy.h` and `register_copy.c` from [the copy lesson](../visitor-write-c/00-practice.md) beside them. We use `same_register` to compare two lists.
5. Check the names with `Get-ChildItem -Name` in PowerShell or `ls` in Bash. If the compiler cannot find a header, look for a hidden `.txt` after the file name.

## The first two runs

Compile only the files on the command line in the lesson. Each exercise has its own `main`. Compiling all the examples together would ask the computer to start in several places.

| When you check | What to look for |
| --- | --- |
| Just after compilation | Zero means you can try the new program. |
| After exercise 1 | The prediction agrees with the function. |
| First run of exercise 2 | An intentional disagreement and a nonzero result. |
| Second run of exercise 2 | After correcting the prediction and rebuilding, look for zero. |

## Keep the comparison in one place

Start here when you reach exercise 6. Save both files below. The helper takes a short label, a note, the current list, the predicted decision and an optional expected draft. When it expects a refusal it puts a known slip for Lina in the output first. Seeing that same slip afterwards tells us whether the refusal left the output alone.

### note_check.h

```c
#ifndef VISITOR_NOTE_CHECK_H
#define VISITOR_NOTE_CHECK_H

#include "quantity_note.h"

/* Use a valid draft for NOTE_READY. For a refusal, pass NULL so
   the check can verify that the previous draft survived. */
int check_note(const char *label, const struct QuantityNote *note,
               const struct Register *current, enum NoteResult expected,
               const struct Register *expected_draft);

#endif
```

### note_check.c

```c
#include <stdio.h>
#include <string.h>
#include "note_check.h"
#include "register_copy.h"

int check_note(const char *label, const struct QuantityNote *note,
               const struct Register *current, enum NoteResult expected,
               const struct Register *expected_draft)
{
    const struct Register previous = {
        .entries = {{"R-0999", {"Lina", 2}}}, .used = 1
    };
    if (!label || !note || !current ||
        (expected == NOTE_READY) != (expected_draft != NULL)) {
        puts("FAIL: check the test setup");
        return 1;
    }

    /* Work with a fresh copy for each call. A repeated reference is an
       intentional input in one exercise, so compare its fields directly. */
    struct Register input = *current;
    struct Register output = previous;
    enum NoteResult actual = propose_note(note, &input, &output);
    if (expected != actual) {
        printf("FAIL: %s\nExpected: %s\nActual: %s\n",
               label, note_message(expected), note_message(actual));
        return 1;
    }
    if (input.used != current->used || input.used > DESK_LIMIT) {
        printf("FAIL: %s (list size)\n", label);
        return 1;
    }
    for (size_t i = 0; i < input.used; ++i) {
        const struct Entry *a = &current->entries[i];
        const struct Entry *b = &input.entries[i];
        if (strcmp(a->reference, b->reference) != 0 ||
            strcmp(a->order.name, b->order.name) != 0 ||
            a->order.copies != b->order.copies) {
            printf("FAIL: %s (input row %zu)\n", label, i + 1);
            return 1;
        }
    }

    const struct Register *answer = expected_draft ? expected_draft : &previous;
    if (!same_register(answer, &output)) {
        printf("FAIL: %s (draft)\n", label);
        return 1;
    }
    printf("PASS: %s\n", label);
    return 0;
}
```

## Where to look if a check fails

- **Check the test setup** means one of the inputs needed by the helper is missing or the prediction and draft disagree about whether a new list is expected.
- **Expected** and **Actual** identify a difference in the decision. Write out the order, current entry and requested total again.
- **Input row** means a field in the source changed. **Draft** means the result differs from the list you predicted.

[Start with one decision](01-check-ready.md) · [Chapter contents](index.md)

-->
