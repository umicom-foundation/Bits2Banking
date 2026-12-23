<!--
Umicom Bits2Banking
File: content/start/visitor-restore-c/07-restore-end.md

PURPOSE:
Explain step 7 of Validate complete lines before storing scores using check_lines.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do two characters become an integer?

**Validate complete lines before storing scores** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

Subtracting the character zero gives the value of a digit. The tens digit contributes ten times its value.

~~~c
            line[2] != '\n') return 0;
        next[i] = 10 * (line[0] - '0') + (line[1] - '0');
    }
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/check_lines/step-7.svg)

**Why subtract the character zero rather than the number zero?**

The characters for decimal digits have consecutive values in C. Subtracting the character zero gives each digit’s numerical value. Multiply the first by ten and add the second.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `next[i] = 10 * (line[0] - '0') + (line[1] - '0');` in `check_lines.c`.
3. Trace the arithmetic for 73. Group the tens and units on paper.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Seven tens and three units give 73. This format accepts exactly two decimal digits.

[Original output for comparison](../../assets/illustrations/c-workshop/check_lines/output.svg) · [Video script 867](../../videos/scripts/meet-umicom/867-restore-end.md)

[Previous](06-restore-lines.md) · [Next · Can a fourth line slip through?](08-restore-again.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish a missing line feed on the marker from bytes following a complete marker.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Do we really need to read past END?

Adam sends two practice files. Each contains the word END. One stops a little too early and one carries on a little too far.

## 1. Read the last four bytes of the marker

1. A complete final line is E, N, D and a line feed.
2. Compare the tail of `short_end` with that list. Which byte is missing?
3. In `more` underline the first line feed after D. There is another line feed after it. A blank line still occupies space.
4. Find the last call to `fgetc` in `book_read`. It must reach the end without a read error.

![The first ending lacks LF. A correct ending has one LF. The third has a second LF.](../../assets/illustrations/visitor-restore/restore-end-start.png)

## 2. Save `restore-end.c`

Keep `book_case.c` and `book_case.h` plus `book_file.c` and `book_file.h` plus `job_receipt.c` and `job_receipt.h` plus `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "book_case.h"

int main(void)
{
    const char short_end[] = "BOOK 1\n0\nEND";
    const char more[] = "BOOK 1\n0\nEND\n\n";
    int a = check_book_case("Short", "short-end.txt", short_end,
                            sizeof short_end - 1, BOOK_END, 1);
    int b = check_book_case("Extra", "extra-line.txt", more,
                            sizeof more - 1, BOOK_EXTRA, 1);
    return a || b;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra restore-end.c book_case.c book_file.c job_receipt.c slip_field.c -o restore-end.exe
$LASTEXITCODE
```

If the status is zero, enter `.\restore-end.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra restore-end.c book_case.c book_file.c job_receipt.c slip_field.c -o restore-end && ./restore-end
```

The first message asks about the marker itself. The second tells you the complete marker was followed by more data. Both samples preserve Jo.

![The two messages distinguish a short marker from extra data after the marker.](../../assets/illustrations/visitor-restore/restore-end-result.png)

## 4. Read the result

The characters END form part of the format we chose. EOF is a result from a read operation. We need both a complete marker and a clean end to the file.

## 5. Try one change

What if the extra line contained a second receipt? Would it be counted? The loader rejects the first unexpected byte. It cannot safely guess whether someone meant to append an order.

[Previous](06-restore-lines.md) · [Next](08-restore-again.md) · [Course contents](index.md) · [Office conversation 867](../../videos/scripts/meet-umicom/867-restore-end.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Trace the arithmetic for 73. Group the tens and units on paper.
-->
