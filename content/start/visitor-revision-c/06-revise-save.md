<!--
Umicom Bits2Banking
File: content/start/visitor-revision-c/06-revise-save.md

PURPOSE:
Pass an array and its length to a function and return the computed mean.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What information does a function need?

So far `main` has both performed the calculation and displayed the result. We can put the calculation in a function called `mean`. That lets us inspect what goes into the function and what comes back.

## 1. Read the call first

Find `mean(scores, length)` near the end of the program. The two **arguments** supply the start of the array and the number of scores. Inside the function the corresponding **parameters** are called `values` and `count`.

![The caller supplies scores and length. The function receives values and count.](../../assets/illustrations/c-average/scores-mean-before.png)

*The names can differ. The arguments correspond to parameters in order.*

## 2. Follow the return value

[Open mean.c](../../labs/native/average/mean.c) or type the complete program below.

```c
#include <stdio.h>

static double mean(const int values[], size_t count)
{
    double sum = 0.0;
    for (size_t i = 0; i < count; ++i) {
        sum += values[i];
    }
    return sum / count;
}

int main(void)
{
    int scores[] = {72, 73, 33};
    size_t length = sizeof scores / sizeof scores[0];
    double result = mean(scores, length);
    printf("Mean = %.2f\n", result);
    return 0;
}
```

1. The first `double` tells us what the function returns. `static` keeps this function name local to the source file in this example.
2. The parameter written `const int values[]` is adjusted to a pointer to a read-only view of the integers. The function can read the elements through it. The entire array isn’t copied.
3. `return sum / count;` gives the result back to the caller. Execution resumes in `main`, where `result` receives it.
4. [Build mean.c](00-practice.md) and check for `Mean = 59.33`.

![The function sums three scores, divides by their count and returns the mean to main.](../../assets/illustrations/c-average/scores-mean-after.png)

*The function returns a number. The call to printf in main displays it.*

## Check your understanding

Why pass `length`? A pointer to the first element doesn’t tell the function how many elements follow. The caller must provide a positive count and at least that many readable integers. Here the array has three elements. Never pass zero to this version of `mean`.

**Can the function use `sizeof values` to rediscover the length?**

Inside the function, `values` is a pointer parameter. Its size describes the pointer. The caller has the actual array and passes its length separately. This calculation requires a nonzero length.

[Previous](05-revise-show.md) · [Contents](index.md) · [Next](07-revise-reopen.md) · [Video script 890](../../videos/scripts/meet-umicom/890-revise-save.md)

<!-- The original description is retained with the earlier lesson below.

Require an explicit choice, create a separate book and compare the reopened result with the approved draft.


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# Can we save the change and keep the first file?

Adam confirms the quantity. We’ll use a separate program to save the decision. Running it with no extra word will just show the proposal. Supplying the word `save` will ask for a new file.

## 1. Rehearse the two commands

1. Check that you can see `original.txt`. Keep it in place. Look for an unused name, `revised.txt`, in the same folder.
2. Run the program without an argument first. Compare the preview with the earlier table.
3. If you agree, add the word `save` after the program name. Check what happens from the first call to `book_save` through the next `book_load`.

![The original is read, the change is previewed and a separate file is written and reopened.](../../assets/illustrations/visitor-revision/revise-save-start.png)

## 2. Save `revise-save.c`

Keep the [supporting files](00-practice.md) in this folder. You’ll compile `saved_order_edit.c`, `desk_files.c`, `book_file.c`, `job_receipt.c`, `slip_field.c` with this program. Save this listing in its own plain text file.

```c
#include <string.h>
#include "saved_order_edit.h"

int main(int argc, char **argv)
{
    struct Book original = {0}, draft = {0}, reopened = {0};
    struct Ticket note = {38, "Adam", 2};
    if (book_load("original.txt", &original) != BOOK_OK ||
        change_preview(&original, &note, 4, &draft) != CHANGE_READY) {
        puts("Review the original order");
        return 1;
    }
    const struct Ticket *next = lookup_ticket(&draft, note.number);
    if (!next) {
        return 1;
    }
    printf("%u %s: %d to %d\n", note.number, note.name,
           note.copies, next->copies);
    if (argc == 1) {
        puts("Preview only");
        return 0;
    }
    if (argc != 2 || strcmp(argv[1], "save") != 0) {
        puts("Use save to confirm");
        return 1;
    }
    if (book_save("revised.txt", &draft) != BOOK_OK) {
        puts("Could not save a new revised.txt");
        return 1;
    }
    if (book_load("revised.txt", &reopened) != BOOK_OK ||
        !change_matches(&draft, &reopened)) {
        puts("Keep both files for review");
        return 1;
    }
    puts("Checked revised.txt");
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra revise-save.c saved_order_edit.c desk_files.c book_file.c job_receipt.c slip_field.c -o revise-save.exe
$LASTEXITCODE
```

If the status is zero, enter `.\revise-save.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra revise-save.c saved_order_edit.c desk_files.c book_file.c job_receipt.c slip_field.c -o revise-save && ./revise-save
```

After `Preview only`, enter `.\revise-save.exe save` in PowerShell or `./revise-save save` in Bash. If the file already exists, keep it and check it in the next exercise. If a write failed partway through, keep the incomplete file aside and try the chapter in a fresh folder.

![The first run displays a preview. The second run includes save and checks revised.txt.](../../assets/illustrations/visitor-revision/revise-save-result.png)

## 4. Read the result

The second run reads the original again. It checks the details on the slip, prepares a fresh draft and saves it under a new name. Reopening checks what can actually be read from that file. Work alone in this exercise folder. A command-line word records a choice for this run. It cannot tell whether somebody else changed the folder between runs.

## 5. Try one change

Try the same save command again. The existing destination should prevent a second write. Check that both filenames are still present. Try the word `safe` and look for the spelling hint.

[Previous](05-revise-show.md) · [Next](07-revise-reopen.md) · [Course contents](index.md) · [Office conversation 890](../../videos/scripts/meet-umicom/890-revise-save.md)

-->
