<!--
Umicom Bits2Banking
File: content/start/visitor-recovery-c/05-recover-count.md

PURPOSE:
Distinguish the literal text in a prompt from a formatted number in the result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does printf display a message?

Find the two calls to `printf` in the program. Read them side by side.

```c
printf("Enter three numbers: ");
printf("The average is %f\n", average);
```

They’re shown together here so you can compare them. In your file, the input and the calculation go between them.

## 1. Read the prompt

Start at the first double quotation mark. Read up to the second one. There’s a space after the colon. The space separates the prompt from the first number you type.

![The printf call ends its prompt with a colon and a space.](../../assets/illustrations/c-average/average-printf-before.png)

*Only the text inside the quotes appears in the prompt.*

`printf` writes to the program’s standard output. When you run this program at a terminal, that’s normally the screen. The quotation marks tell the compiler where the text starts and finishes. They aren’t part of the message.

## 2. Read the result

1. Find the words `The average is` in the second call.
2. Find `%f`. This is a conversion specification. It tells `printf` to display a floating-point number in decimal notation.
3. Look beyond the quotation mark and the comma. The variable `average` supplies the number. C passes this `float` value to `printf` as a `double`.
4. Find `\n`. This escape sequence starts a new line so the next terminal prompt appears below the result.

![printf combines the text, the number supplied by average and a newline.](../../assets/illustrations/c-average/average-printf-after.png)

*The value comes from the argument after the comma.*

## Check your understanding

Why are there no quotation marks around the final `average`? Inside the quotation marks the letters would be text. Outside them the name asks C to use the value stored in the variable.

**Why is the first call shorter than the second one?**

The prompt contains fixed text. In the result, `%f` needs the value of `average` as another argument. The newline is already part of the format string.

[Previous](04-recover-paper.md) · [Contents](index.md) · [Next](06-recover-pick.md) · [Video script 881](../../videos/scripts/meet-umicom/881-recover-count.md)

<!-- The original description is retained with the earlier lesson below.

Detect an incorrect distribution of badges even when every order number and the overall total agree.


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# Could three complete rows still be wrong?

The checked file has the three expected numbers. Let’s see whether the comparison would catch a wrong quantity without damaging the saved file.

## 1. Change a practice copy in memory

1. Load `checked.txt` and ask `paper_differences` for the starting number of disagreements.
2. Copy the book into `trial`. Leave the file closed.
3. Find Amal’s order and Ben’s order by number. Swap their quantities. Neither visitor loses an order number.
4. Predict the total before and after the exchange. Now predict the number of people affected.

![Amal and Ben trade quantities. Adam stays the same and each total remains five.](../../assets/illustrations/visitor-recovery/recover-count-start.png)

## 2. Save `recover-count.c`

Keep `paper_book.c` and `paper_book.h` plus `book_file.c` and `book_file.h` plus `job_receipt.c` and `job_receipt.h` plus `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "paper_book.h"

static int total(const struct Book *book)
{
    int sum = 0;
    for (size_t i = 0; i < book->used; ++i) {
        sum += book->entries[i].copies;
    }
    return sum;
}

int main(void)
{
    struct Book saved = {0};
    if (book_load("checked.txt", &saved) != BOOK_OK ||
        paper_differences(&saved) != 0) {
        puts("Compare the original with the three slips");
        return 1;
    }
    struct Book trial = saved;
    struct Ticket *amal = NULL, *ben = NULL;
    for (size_t i = 0; i < trial.used; ++i) {
        if (trial.entries[i].number == 17) {
            amal = &trial.entries[i];
        } else if (trial.entries[i].number == 23) {
            ben = &trial.entries[i];
        }
    }
    if (!amal || !ben) {
        return 1;
    }
    int temporary = amal->copies;
    amal->copies = ben->copies;
    ben->copies = temporary;
    printf("Total before: %d, after: %d\n", total(&saved), total(&trial));
    int count = paper_differences(&trial);
    printf("Different orders: %d\n", count);
    return count != 2 || total(&saved) != total(&trial);
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra recover-count.c paper_book.c book_file.c job_receipt.c slip_field.c -o recover-count.exe
$LASTEXITCODE
```

If the status is zero, enter `.\recover-count.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra recover-count.c paper_book.c book_file.c job_receipt.c slip_field.c -o recover-count && ./recover-count
```

Look for the messages about 17 and 23. Both changed. The original book and the trial each account for five badges.

![The two totals match but orders 17 and 23 disagree with the signed slips.](../../assets/illustrations/visitor-recovery/recover-count-result.png)

## 4. Read the result

A total answers a useful question about supplies. It cannot tell us whether the right person gets each quantity. The comparison checks the original details of every order and also searches for any unexpected order in the candidate.

## 5. Try one change

Rerun the same program. Why should the original comparison still find no differences? Point to the assignment that created the separate trial. Which line would have been needed to write it to a file?

[Previous](04-recover-paper.md) · [Next](06-recover-pick.md) · [Course contents](index.md) · [Office conversation 881](../../videos/scripts/meet-umicom/881-recover-count.md)

-->
