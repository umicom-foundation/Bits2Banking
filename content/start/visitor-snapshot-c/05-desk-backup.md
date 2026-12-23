<!--
Umicom Bits2Banking
File: content/start/visitor-snapshot-c/05-desk-backup.md

PURPOSE:
Keep the conversion separate from the rule for an allowed score.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can a valid integer be an invalid score?

Command-line arguments in C · Lesson 5 of 8

For this exercise each score is a whole number from 0 to 100 inclusive. Reading an integer and checking that it belongs in the calculation are separate steps. We will put both checks in a function so that we can use it again.

`read_score` returns one for success and zero for failure. It writes the score through a pointer only after the checks succeed. This gives us a way to accept a score of zero.

## 1. Save score.c

Use the [practice folder](00-practice.md). Copy the complete listing into a new plain text file and save it as `score.c`.

```c
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>

/* Publish the result only when the complete argument is in range. */
static int read_score(const char *text, int *out)
{
    char *end;
    errno = 0;
    long n = strtol(text, &end, 10);
    if (end == text || *end != '\0' || errno == ERANGE) {
        return 0;
    }
    if (n < 0 || n > 100) {
        return 0;
    }
    *out = (int)n;
    return 1;
}

int main(int argc, char *argv[])
{
    int score;
    if (argc != 2 || !read_score(argv[1], &score)) {
        fputs("Supply one score from 0 to 100.\n", stderr);
        return 1;
    }
    printf("Score: %d\n", score);
    return 0;
}
```

[Open score.c](../../labs/native/arguments/score.c)

## 2. Compile and run

Choose your terminal. Enter the first line and wait for the prompt. If the compiler reports an error, correct it before running the second line.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic .\score.c -o .\score.exe
.\score.exe 100
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic score.c -o score
./score 100
```

**Expected output**

```text
Score: 100
```

![PowerShell shows .\score.exe 100 and the output Score: 100.](../../assets/illustrations/c-arguments/score-first.png)

*The program accepts 100, the highest score allowed here.*

## 3. Follow the program

1. `&score` gives the function a place to put the result.
2. `n < 0 || n > 100` rejects a number outside the allowed range. The two vertical bars mean “or”.
3. `*out = (int)n` stores the value. We know it fits in an `int` because we have already checked the limits.
4. The condition in `main` checks the argument count first. If it is wrong, C skips the second part of the `||` expression. This is called short-circuit evaluation.

## 4. Change the input

Try the next integer above the upper limit.

**PowerShell**

```powershell
.\score.exe 101
```

**Bash**

```bash
./score 101
```

```text
Supply one score from 0 to 100.
```

![PowerShell shows .\score.exe 101 and the output Supply one score from 0 to 100.](../../assets/illustrations/c-arguments/score-second.png)

*101 is a valid integer. This exercise accepts scores only up to 100.*

Compare `0`, `-1`, `100` and `101`. Only zero and one hundred should pass. If zero fails, check the difference between the score and the return value of the function.

**Does the program reject `101` because converting it failed?**

Conversion produces a valid integer. The separate comparison with 100 rejects the score. You can trace the lower limit in the same way using `0` and `-1`.

[Previous](04-desk-summary.md) · [Contents](index.md) · [Video script 873](../../videos/scripts/meet-umicom/873-desk-backup.md) · [Next · How do I average three command-line values?](06-desk-extend.md)

<!-- The original description is retained with the earlier lesson below.

Save to a new filename and reopen the result for a field-by-field comparison.


-->
<!-- This lesson now uses the same text from the first keystroke through the byte display. The previous edition remains in source for comparison.
# Did the copy keep both of Sam’s orders?

Before you add another order, keep a separate copy of the opening list. You’ll want to know more than the name of the file that was created.

## 1. Check the copy before relying on it

1. Read the two arguments in order. The first is a file you already have. The second must be unused.
2. Follow `desk_verify_copy` in `desk_files.c`. It saves a new book and reads the new file into a second structure.
3. It compares the count and every entry in order. Find the check for the name inside `desk_same`.
4. Predict what happens if the new file cannot be reopened.

![The source provides the expected entries. A new copy is closed, reopened and compared.](../../assets/illustrations/visitor-snapshot/desk-backup-start.png)

## 2. Save `desk-backup.c`

Keep `desk_files.c` and `desk_files.h` plus `book_file.c` and `book_file.h` plus `job_receipt.c` and `job_receipt.h` plus `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "desk_files.h"

int main(int argc, char *argv[])
{
    if (argc != 3) {
        puts("Usage: desk-backup SOURCE NEW");
        return 1;
    }
    struct Book original = {0};
    if (!desk_open(argv[1], &original)) {
        return 1;
    }
    return desk_verify_copy(&original, argv[2]) ? 0 : 1;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra desk-backup.c desk_files.c book_file.c job_receipt.c slip_field.c -o desk-backup.exe
$LASTEXITCODE
```

If the status is zero, enter `.\desk-backup.exe "Day one.txt" opening.txt`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra desk-backup.c desk_files.c book_file.c job_receipt.c slip_field.c -o desk-backup && ./desk-backup "Day one.txt" opening.txt
```

The word “Verified” should appear only after the new copy has been opened and compared. Use the earlier listing program to read `opening.txt`. Keep the two files.

![The result names opening.txt and the count of two verified orders.](../../assets/illustrations/visitor-snapshot/desk-backup-result.png)

## 4. Read the result

The comparison checks the saved values. Two files could use different layouts and still describe the same receipts. The example promises agreement on the entries in order. It does not check the health of the disk or protect a copy stored on the same computer from damage.

## 5. Try one change

Repeat with `opening.txt` still present. The program should refuse to create it again. Keep the file. What would you name another copy if you wanted to repeat the whole exercise?

[Previous](04-desk-summary.md) · [Next](06-desk-extend.md) · [Course contents](index.md) · [Office conversation 873](../../videos/scripts/meet-umicom/873-desk-backup.md)

-->
