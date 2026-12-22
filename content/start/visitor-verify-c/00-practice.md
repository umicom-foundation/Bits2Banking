<!--
Umicom Bits2Banking
File: content/start/visitor-verify-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for verify_order.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare verify_order.c

If you have never compiled a C file, [save and run a first program](../first-workspace/04-save-hello.md).

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save verify_order.c](../../labs/native/c-workshop/verify_order.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <stdio.h>

static int ordered(const int a[], size_t n)
{
    for (size_t i = 1; i < n; ++i)
        if (a[i] < a[i - 1]) return 0;
    return 1;
}

static size_t frequency(const int a[], size_t n, int value)
{
    size_t count = 0;
    for (size_t i = 0; i < n; ++i)
        if (a[i] == value) ++count;
    return count;
}

int main(void)
{
    int input[] = {20, 500, 10, 5, 100, 1, 50};
    int output[] = {1, 5, 10, 20, 50, 100, 500};
    size_t n = sizeof input / sizeof input[0];
    size_t m = sizeof output / sizeof output[0];
    int same = n == m;
    for (size_t i = 0; same && i < n; ++i)
        same = frequency(input, n, input[i]) ==
               frequency(output, m, input[i]);
    int sorted = ordered(output, m);
    printf("Ordered %d, same values %d\n", sorted, same);
    return sorted && same ? 0 : 1;
}
```

## Compile and run

Use one terminal. Enter one line at a time. Stop if a command reports an error. The final command displays the exit status. The original program should return zero.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic verify_order.c -o verify_order.exe
.\verify_order.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic verify_order.c -o verify_order
./verify_order
echo $?
```

## Expected output

```text
Ordered 1, same values 1
```

![Expected PowerShell output for verify_order.c](../../assets/illustrations/c-workshop/verify_order/output.svg)

## If the result differs

If the terminal reports that the source file is missing, list the files with `Get-ChildItem` or `ls`. Check the spelling and look for a hidden `.txt` extension. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-proof-size.md) · [Chapter contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the exercise files and explain the supporting C files.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the practice files

Use the [command line practice folder](../visitor-command-c/00-practice.md). Keep the C reader files listed there. If you need a compiler, [check GCC in PowerShell](../first-workspace/02-find-gcc.md). On Ubuntu, use Bash with GCC. The programs read a file named in the command. None of them writes to the file.

## Start with the original slips

Save [the two original lists](../visitor-confirm-c/00-practice.md#save-both-versions-of-the-list) as `register.txt` and `later.txt`. Compare the morning file with the three paper slips below.

| Reference | Visitor | Badges |
| --- | --- | ---: |
| R-0042 | Sam Lee | 1 |
| R-0780 | Dana | 2 |
| R-0137 | Sam Lee | 3 |

## Keep four practice copies

Create each copy when the exercise asks for it. Always start from the original `register.txt`. Use **File → Save As** and choose an unused name before making any change. Leave the line ending after the last quantity. Use plain UTF-8 without a byte order mark and the usual line endings for your computer.

1. For `two.txt`, keep the first two requests only.
2. For `moved.txt`, put Dana first, followed by `R-0042` and `R-0137` in that order. Move all three lines of each request together.
3. For `swapped.txt`, leave the names and references in place. Put 3 on line 3 and 1 on line 9.
4. For `extra.txt`, add `R-0801`, `Nura` and `2` on three new lines at the end.

To read a copy back, use `Get-Content .\moved.txt` in PowerShell or `cat moved.txt` in Bash. If the reader says `Check the reference` on the line after the last quantity, check for an extra blank line. If you see `Could not open the file`, check the folder and the spelling of the name.

## Save the independent answer sheet

For exercises 5 to 8, save these two files. At first, just read the paper entries at the top of the C file. In exercise 6 follow the first loop with a finger on the expected request and a finger on the file. The second loop checks for extra numbers.

### slip_proof.h

```c
#ifndef VISITOR_SLIP_PROOF_H
#define VISITOR_SLIP_PROOF_H

#include "reference.h"

extern const struct Register morning_slips;
enum OrderRule { IGNORE_POSITION, KEEP_POSITION };
enum Difference {
    SLIPS_AGREE, MISSING_SLIP, EXTRA_SLIP, OTHER_NAME, OTHER_COUNT, MOVED_SLIP
};
struct DifferenceReport {
    enum Difference reason;
    size_t expected_row;
    size_t actual_row;
};

/* The input comes from a successful load_register. A missing row
   is represented by the length of the list it is missing from. */
struct DifferenceReport first_difference(const struct Register *actual,
                                         enum OrderRule rule);

#endif
```

### slip_proof.c

```c
#include <string.h>
#include "slip_proof.h"

/* Enter the expected details from the paper orders independently
   of the file that the exercise asks us to check. */
const struct Register morning_slips = {
    .entries = {{"R-0042", {"Sam Lee", 1}},
                {"R-0780", {"Dana", 2}},
                {"R-0137", {"Sam Lee", 3}}},
    .used = 3
};

struct DifferenceReport first_difference(const struct Register *actual,
                                         enum OrderRule rule)
{
    const struct Register *expected = &morning_slips;
    for (size_t i = 0; i < expected->used; ++i) {
        const struct Entry *slip = &expected->entries[i];
        size_t row;
        if (locate_entry(actual, slip->reference, &row) != UNIQUE_ENTRY) {
            return (struct DifferenceReport){MISSING_SLIP, i, actual->used};
        }
        const struct Request *saved = &actual->entries[row].order;
        if (strcmp(slip->order.name, saved->name) != 0) {
            return (struct DifferenceReport){OTHER_NAME, i, row};
        }
        if (slip->order.copies != saved->copies) {
            return (struct DifferenceReport){OTHER_COUNT, i, row};
        }
        if (rule == KEEP_POSITION && i != row) {
            return (struct DifferenceReport){MOVED_SLIP, i, row};
        }
    }

    /* Every expected reference was found. Walk back along the file
       to name an extra request, including one inserted in the middle. */
    for (size_t row = 0; row < actual->used; ++row) {
        size_t i;
        if (locate_entry(expected, actual->entries[row].reference, &i) != UNIQUE_ENTRY) {
            return (struct DifferenceReport){EXTRA_SLIP, expected->used, row};
        }
    }
    return (struct DifferenceReport){SLIPS_AGREE, expected->used, actual->used};
}
```

## Read a report in the right order

First check the result of `load_register`. Only a successful load supplies a complete list with distinct references. Then read `reason` in the comparison report. A missing request has no file row to display. An extra request has no corresponding row on paper. Use a row number only when there is an entry on that side.

[Compare the counts](01-proof-size.md) · [Chapter contents](index.md)

-->
