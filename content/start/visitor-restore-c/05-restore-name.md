<!--
Umicom Bits2Banking
File: content/start/visitor-restore-c/05-restore-name.md

PURPOSE:
Explain step 5 of Validate complete lines before storing scores using check_lines.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does a one-digit line fail?

**Validate complete lines before storing scores** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

The second character must be a digit. Logical OR stops as soon as the line is known to be invalid.

~~~c
        if (line[0] < '0' || line[0] > '9' ||
            line[1] < '0' || line[1] > '9' ||
            line[2] != '\n') return 0;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/check_lines/step-5.svg)

**Isn’t seven a valid number?**

It is a number. This particular format requires two digits on every line. With just one digit the next character is the newline, so the second digit check fails.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `line[1] < '0' || line[1] > '9' ||` in `check_lines.c`.
3. Replace just 73 with 7. Point to the second byte on that line.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The newline fails the digit check before any arithmetic takes place.

[Original output for comparison](../../assets/illustrations/c-workshop/check_lines/output.svg) · [Video script 865](../../videos/scripts/meet-umicom/865-restore-name.md)

[Previous](04-restore-twice.md) · [Next · Why require a newline at the end?](06-restore-lines.md)

<!-- The original description is retained with the earlier lesson below.

Check a saved field containing a zero byte and reject a name made only of spaces.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did the name stop at Dana?

Our sample says Dana, then contains a zero byte, then Lee. A display that treats the name as a C string may show you only Dana.

## 1. Account for the whole field

1. Read the line with `Dana\0Lee`. The `\0` inside the quotes places one zero byte between the two parts.
2. C adds a different zero at the end of the entire array. `sizeof hidden - 1` leaves only that final byte out of the saved sample.
3. Find the check for `ch == 0` in `slip_field`. Our format has no use for a zero byte inside a name.
4. Compare the second example. It has spaces and a tab but no other character in the name.

![A zero separates Dana from Lee. A C string display stops at that byte.](../../assets/illustrations/visitor-restore/restore-name-start.png)

## 2. Save `restore-name.c`

Keep `book_case.c` and `book_case.h` plus `book_file.c` and `book_file.h` plus `job_receipt.c` and `job_receipt.h` plus `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "book_case.h"

int main(void)
{
    const char hidden[] = "BOOK 1\n1\n41\nDana\0Lee\n2\nEND\n";
    const char spaces[] = "BOOK 1\n1\n41\n \t \n2\nEND\n";
    int a = check_book_case("Zero byte", "zero-name.dat", hidden,
                            sizeof hidden - 1, BOOK_NAME, 1);
    int b = check_book_case("Only spaces and tab", "spaces.txt", spaces,
                            sizeof spaces - 1, BOOK_NAME, 1);
    return a || b;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra restore-name.c book_case.c book_file.c job_receipt.c slip_field.c -o restore-name.exe
$LASTEXITCODE
```

If the status is zero, enter `.\restore-name.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra restore-name.c book_case.c book_file.c job_receipt.c slip_field.c -o restore-name && ./restore-name
```

Use the output from the check. A text editor may display an embedded zero differently or give no visible indication at all.

![Both samples produce Check name and leave the desk alone.](../../assets/illustrations/visitor-restore/restore-name-result.png)

## 4. Read the result

A C function such as `strlen` would stop counting at the first zero. Passing that shorter count would leave the rest of the exercise out of the file. The second sample reaches the name check in `book_entry`. A name with a space in the middle, such as Sam Lee, passes that check.

## 5. Try one change

Underline all the bytes after the embedded zero in the first string. Would the quantity reach the file if you used `strlen(hidden)` as the length? Explain the difference between the two lengths.

[Previous](04-restore-twice.md) · [Next](06-restore-lines.md) · [Course contents](index.md) · [Office conversation 865](../../videos/scripts/meet-umicom/865-restore-name.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Replace just 73 with 7. Point to the second byte on that line.
-->
