<!--
Umicom Bits2Banking
File: content/start/visitor-revision-c/08-revise-repeat.md

PURPOSE:
Read saved integers in a loop and distinguish a failed conversion from end of file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can we recover the same mean from the file?

In the previous lesson you created `scores.txt`. Close the editor and look at the file from the terminal. The program below starts with an empty total. It gets every score from that file.

## 1. Read one integer at a time

The first argument to `fscanf` is the input stream. `%d` requests an `int` and `&score` gives its address. A return value of 1 means one integer was stored. Only then should the loop add the value.

![Only a successful conversion contributes to the sum. Zero and EOF end the loop.](../../assets/illustrations/c-average/scores-read-before.png)

*The result of the read determines whether another score may be added.*

## 2. Find out why the loop ended

[Open read.c](../../labs/native/average/read.c) or type the complete program below.

```c
#include <stdio.h>

int main(void)
{
    FILE *in = fopen("scores.txt", "r");
    if (in == NULL) {
        fputs("Cannot open scores.txt\n", stderr);
        return 1;
    }

    int score;
    int status;
    size_t count = 0;
    double sum = 0.0;
    while ((status = fscanf(in, "%d", &score)) == 1) {
        sum += score;
        ++count;
    }

    int failed = ferror(in);
    int ended = feof(in);
    int closed = fclose(in);
    if (failed || closed != 0) {
        fputs("File error\n", stderr);
        return 1;
    }
    if (status != EOF || !ended || count != 3) {
        fputs("Expected three scores\n", stderr);
        return 1;
    }
    printf("Count = %zu, mean = %.2f\n", count, sum / count);
    return 0;
}
```

Read the parentheses in the `while` condition from the inside out. First save the result in `status`. Then compare it with 1. A zero means the next input didn’t match the requested conversion. `EOF` can indicate end of input or a read failure. Check the stream indicators before closing the file.

## 3. Verify the result

1. [Compile read.c](00-practice.md) in the folder containing `scores.txt`.
2. Run the program. Compare the count and mean with your calculation from the array.
3. In a separate practice folder save a new `scores.txt` containing just the first two scores. Run the reader from that folder. It should report `Expected three scores`.

![The saved scores produce a count of three and a mean displayed as 59.33.](../../assets/illustrations/c-average/scores-read-after.png)

*The second program reads the saved numbers and calculates the same mean.*

This example reads the small integers produced by `save.c`. It accepts spaces between integers as well as line breaks. It doesn’t enforce one value per line or protect against oversized numeric input. For unfamiliar files, use a bounded line reader and a conversion with range checks.

## Check your understanding

Why do we wait for a successful read before updating the sum? After the last score, another read can fail without changing `score`. Adding it again would count the last number twice.

**Would putting the three scores on one line change this reader’s answer?**

The integer conversions skip leading whitespace. This program checks the number of conversions and how the stream ended. Compare the [one-score-per-line reader](../visitor-snapshot-c/08-desk-query.md) when line boundaries matter.

[Previous](07-revise-reopen.md) · [Contents](index.md) · [Next](check-changes.md) · [Video script 892](../../videos/scripts/meet-umicom/892-revise-repeat.md)

<!-- The original description is retained with the earlier lesson below.

Check that a repeated request is refused without disturbing a previously prepared draft.


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# What if someone brings the old request back?

Adam finds the first note in the printer tray. He reads it out. “Order 38. Change two to four.” The revised file already says four. What should the program do with the old note?

## 1. Set up a check you can repeat

1. Start with the revised file. Keep a second copy of this book in `draft`.
2. Apply the original note to the revised book. Predict the result of comparing two with four.
3. Check both the decision and the contents of the draft. An error message alone cannot show whether data changed.
4. Ask a second question. If the note already says four and Adam wants four, is that the same situation?

![An old note disagrees with the book. A current note requests the existing quantity.](../../assets/illustrations/visitor-revision/revise-repeat-start.png)

## 2. Save `revise-repeat.c`

Keep the [supporting files](00-practice.md) in this folder. You’ll compile `saved_order_edit.c`, `desk_files.c`, `book_file.c`, `job_receipt.c`, `slip_field.c` with this program. Save this listing in its own plain text file.

```c
#include "saved_order_edit.h"

int main(void)
{
    struct Book current = {0};
    if (book_load("revised.txt", &current) != BOOK_OK) {
        puts("Finish the save exercise first");
        return 1;
    }
    struct Book draft = current;
    struct Ticket note = {38, "Adam", 2};
    if (change_preview(&current, &note, 4, &draft) != CHANGE_STALE ||
        !change_matches(&current, &draft)) {
        puts("Unexpected result for the old slip");
        return 1;
    }
    puts("Old slip: review");
    note.copies = 4;
    if (change_preview(&current, &note, 4, &draft) != CHANGE_SAME ||
        !change_matches(&current, &draft)) {
        puts("Unexpected result for the current slip");
        return 1;
    }
    puts("Current slip: no change");
    puts("Draft still agrees with the file");
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra revise-repeat.c saved_order_edit.c desk_files.c book_file.c job_receipt.c slip_field.c -o revise-repeat.exe
$LASTEXITCODE
```

If the status is zero, enter `.\revise-repeat.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra revise-repeat.c saved_order_edit.c desk_files.c book_file.c job_receipt.c slip_field.c -o revise-repeat && ./revise-repeat
```

Read the two replies in order. Check `$LASTEXITCODE` in PowerShell or `echo $?` in Bash immediately after the run. The program returns zero when both checks agree with your prediction.

![Old slip: review. Current slip: no change. Draft still agrees with the file.](../../assets/illustrations/visitor-revision/revise-repeat-result.png)

## 4. Read the result

An older note states something that is no longer true. The second note describes today’s record but asks for the very same quantity. Both should leave the draft alone. Keeping separate answers helps the person at the desk decide whether to investigate a disagreement or simply confirm an order.

## 5. Try one change

Change the first note to number 83. Before running it, change the first expected answer to `CHANGE_MISSING` and put `note.number = 38;` before `note.copies = 4;`. Explain why the second check still needs the real order number. Neither check writes to disk.

[Previous](07-revise-reopen.md) · [Course contents](index.md) · [Office conversation 892](../../videos/scripts/meet-umicom/892-revise-repeat.md)

## Would an empty draft catch every mistake?

Suppose an unsuccessful change clears the draft. What would you see if it was empty to begin with? Put a different order in the draft and [check what survives a refusal](check-changes.md).

-->
