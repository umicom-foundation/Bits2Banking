<!--
Umicom Bits2Banking
File: content/start/visitor-recovery-c/07-recover-copy.md

PURPOSE:
Trace the sum and the division separately using the two assignment statements.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does C calculate the average?

The input function has stored three numbers. Read the next two lines one at a time.

```c
d = a + b + c;
average = d / 3.0;
```

## 1. Calculate the sum

Choose three small numbers and write them down under `a`, `b` and `c`. Add them on paper. Put your answer under `d`.

The equals sign is the assignment operator. C evaluates the expression on its right and stores the result in the variable on its left. Read the first statement as “add a, b and c, then store the sum in d”.

![The sum goes into d. The quotient goes into average.](../../assets/illustrations/c-average/average-calculation-before.png)

*The second statement reads the value assigned by the first.*

## 2. Divide the sum

The slash means division. The second statement reads the value in `d`, divides it by `3.0` and assigns the result to `average`. The value in `d` remains available.

The literal `3.0` has type `double`. For the division C converts the `float` value of `d` to `double`. Assigning the result to `average` converts it back to `float`. Some fractional values round when stored.

## 3. Check the calculation before you run it

Use the same value in all three positions. The average must equal that value. Try the `3.0` you can see in the listing. The sum is 9 and the average is 3.

![Using 3.0 three times gives a total of 9.0 and an average of 3.0.](../../assets/illustrations/c-average/average-calculation-after.png)

*When all three inputs are equal, their average is the same number.*

## Check your understanding

Would writing `a + b + c / 3.0` give the same rule? Division has higher precedence than addition. That expression divides only `c` by three. To divide the entire sum, use the two original statements.

**How can I check the calculation without doing another division?**

Multiply the result in this example by three. You should recover `9.0`, the value that remains in `d`. In general, rounding can affect the final digits of a floating-point result.

[Previous](06-recover-pick.md) · [Contents](index.md) · [Next](08-recover-close.md) · [Video script 883](../../videos/scripts/meet-umicom/883-recover-copy.md)

<!-- The original description is retained with the earlier lesson below.

Recheck a selected candidate and write it to an unused path before verifying the new copy.


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# Where should the recovered list go?

There’s still an incomplete file on the desk. We’ve also found a file that agrees with the signed slips. We’ll keep both and make a separately named working copy.

## 1. Read the two names aloud

1. The source is `checked.txt`. The new name is `recovered.txt`. Check that the new name is unused.
2. Read the selected source again. A decision from a previous run tells us what was there at the time.
3. Compare it with the paper slips before saving anything.
4. Ask `desk_verify_copy` to write, close, reopen and compare the new file.

![The selected source is read again and checked before creating recovered.txt.](../../assets/illustrations/visitor-recovery/recover-copy-start.png)

## 2. Save `recover-copy.c`

Keep `desk_files.c` and `desk_files.h` plus `paper_book.c` and `paper_book.h` plus `book_file.c` and `book_file.h` plus `job_receipt.c` and `job_receipt.h` plus `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "desk_files.h"
#include "paper_book.h"

int main(int argc, char *argv[])
{
    if (argc != 3) {
        puts("Usage: recover-copy SOURCE NEW");
        return 1;
    }
    struct Book chosen = {0};
    if (!desk_open(argv[1], &chosen)) {
        return 1;
    }
    if (paper_differences(&chosen) != 0) {
        puts("No copy made");
        return 1;
    }
    return desk_verify_copy(&chosen, argv[2]) ? 0 : 1;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra recover-copy.c desk_files.c paper_book.c book_file.c job_receipt.c slip_field.c -o recover-copy.exe
$LASTEXITCODE
```

If the status is zero, enter `.\recover-copy.exe checked.txt recovered.txt`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra recover-copy.c desk_files.c paper_book.c book_file.c job_receipt.c slip_field.c -o recover-copy && ./recover-copy checked.txt recovered.txt
```

A successful result names the newly verified copy. If the file exists already, the save should refuse. If a write or verification fails, keep the source and put any incomplete output aside.

![Three orders have been compared in recovered.txt.](../../assets/illustrations/visitor-recovery/recover-copy-result.png)

## 4. Read the result

The program leaves every candidate in place. It makes a checked copy under another name. There is no assumption that a file called “latest” contains today’s complete work. This exercise assumes one person working with closed local files.

## 5. Try one change

Repeat with `early.txt` and an unused name such as `review-only.txt`. The missing receipt should stop the command before the save. Look for that output name in the folder. It should still be unused.

[Previous](06-recover-pick.md) · [Next](08-recover-close.md) · [Course contents](index.md) · [Office conversation 883](../../videos/scripts/meet-umicom/883-recover-copy.md)

-->
