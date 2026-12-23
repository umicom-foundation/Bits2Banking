<!--
Umicom Bits2Banking
File: content/start/visitor-recovery-c/03-recover-where.md

PURPOSE:
Identify the include directive, the comment, the function header and the body of main.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where does the program start?

The first line in `average.c` is `#include <stdio.h>`. The program starts running your instructions in `main`. Why are those in different places?

## 1. Read the first three parts

1. Find `#include <stdio.h>`. The preprocessor handles this directive before the compiler translates the function. The header declares the input and output functions we’re going to call.
2. Read `/* Calculate Averages */`. This is a comment for the person reading the file. It doesn’t display a message.
3. Find `int main(void)`. In a C program running under an operating system, `main` is the function where our own work begins.

![The highlighted line is int main(void), just above the opening brace.](../../assets/illustrations/c-average/average-main-before.png)

*The line above main is a comment. The directive on line 1 supplies declarations.*

## 2. Read the function header

| Part | Meaning in this program |
| --- | --- |
| `int` | The function returns an integer to report how it finished. |
| `main` | The name of the function. |
| `(void)` | This form of `main` has no parameters. The program will read the numbers from the keyboard later. |

Older C listings sometimes show just `main()`. The version you typed spells out the return type and the parameter list.

## 3. Match the braces

Put the cursor beside the first opening brace, just below `main`. Your editor may highlight the closing brace at the bottom of the file. Now put the cursor beside the opening brace at the end of the `if` line. That pair encloses only `return 1;`.

![An outer pair encloses main. The inner pair encloses the early return.](../../assets/illustrations/c-average/average-main-after.png)

*The inner return leaves main immediately. Execution does not continue to the division.*

The semicolon ends a declaration or a statement such as `return 0;`. The `#include` line doesn’t need one. Neither does the line that introduces the body of `main`.

## Check your understanding

If you change the words inside `/* ... */`, will the prompt change when you rebuild? No. To find the words displayed on the screen, look inside the first call to `printf`.

**Does the early `return` leave just the inner pair of braces?**

It leaves `main`. The braces control when the return is reached. If the read fails, execution never reaches the assignment to `d`.

[Previous](02-recover-list.md) · [Contents](index.md) · [Next](04-recover-paper.md) · [Video script 879](../../videos/scripts/meet-umicom/879-recover-where.md)

<!-- The original description is retained with the earlier lesson below.

Find the first incomplete row while keeping inspection separate from loading a working book.


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# Which receipt was interrupted?

“Check copies” tells us the field. There are three receipts in the file. Which one should we look at?

## 1. Count complete entries

1. Read the layout and count. We expect three entries.
2. Keep `i` at zero for the first entry. On paper label that entry 1 because that’s how a person counts receipts.
3. Call `book_entry` once for each expected row. Stop on the first failure.
4. Read `draft.used`. The failed entry should never be part of this count.

![The incomplete row is at position three and carries order number 38.](../../assets/illustrations/visitor-recovery/recover-where-start.png)

## 2. Save `recover-where.c`

Keep `book_file.c` and `book_file.h` plus `job_receipt.c` and `job_receipt.h` plus `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "book_file.h"

int main(int argc, char *argv[])
{
    if (argc != 2) {
        return 1;
    }
    FILE *in = fopen(argv[1], "rb");
    if (!in) {
        puts("Cannot open the selected file");
        return 1;
    }
    struct Book draft = {0};
    unsigned count = 0;
    enum BookResult result = book_header(in, &count);
    if (result != BOOK_OK) {
        puts(book_message(result));
    }
    for (unsigned i = 0; result == BOOK_OK && i < count; ++i) {
        result = book_entry(in, &draft);
        if (result != BOOK_OK) {
            printf("Receipt %u: %s\n", i + 1, book_message(result));
        }
    }
    int closed = fclose(in);
    printf("Complete entries: %zu\n", draft.used);
    puts("Inspection only");
    return closed != 0 || result != BOOK_OK;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra recover-where.c book_file.c job_receipt.c slip_field.c -o recover-where.exe
$LASTEXITCODE
```

If the status is zero, enter `.\recover-where.exe interrupted.txt`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra recover-where.c book_file.c job_receipt.c slip_field.c -o recover-where && ./recover-where interrupted.txt
```

Compare the message for receipt three with Adam’s paper slip. The number 3 here is a position in the file. Adam’s order number is 38.

![Receipt three is missing a quantity. Two earlier entries were complete.](../../assets/illustrations/visitor-recovery/recover-where-result.png)

## 4. Read the result

This inspection program reports on the heading and individual entries only. Even if all entries pass, a complete load still has to check the end marker and the end of the file. No draft is handed to the desk. A failed entry gives a nonzero program status.

## 5. Try one change

Try `checked.txt` instead. The loop should now finish three entries. Does that prove every name agrees with the paper slips? Decide what you would need to compare next.

[Previous](02-recover-list.md) · [Next](04-recover-paper.md) · [Course contents](index.md) · [Office conversation 879](../../videos/scripts/meet-umicom/879-recover-where.md)

-->
