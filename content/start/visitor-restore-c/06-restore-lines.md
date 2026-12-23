<!--
Umicom Bits2Banking
File: content/start/visitor-restore-c/06-restore-lines.md

PURPOSE:
Explain step 6 of Validate complete lines before storing scores using check_lines.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why require a newline at the end?

**Validate complete lines before storing scores** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

This format requires a complete line even for the final score. A third digit is also invalid there.

~~~c
            line[1] < '0' || line[1] > '9' ||
            line[2] != '\n') return 0;
        next[i] = 10 * (line[0] - '0') + (line[1] - '0');
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/check_lines/step-6.svg)

**Didn’t an earlier example accept the last number without a newline?**

That reader allowed a final fragment. This format requires the same three input characters on every line, including the last. Compare the check at position two with that earlier rule.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `line[2] != '\n') return 0;` in `check_lines.c`.
3. Restore the scores and remove only the last newline.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The terminating zero follows 33. The newline check rejects the incomplete record.

[Original output for comparison](../../assets/illustrations/c-workshop/check_lines/output.svg) · [Video script 866](../../videos/scripts/meet-umicom/866-restore-lines.md)

[Previous](05-restore-name.md) · [Next · How do two characters become an integer?](07-restore-end.md)

<!-- The original description is retained with the earlier lesson below.

Compare the LF line ending with CRLF and explain the reader’s format rule.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# It looks the same in my editor. What changed?

You open two copies of a file and read the first line. They both say BOOK 1. Only one opens in our program.

## 1. Look just past the 1

1. In `lf` find the first `\n`. It represents one line feed.
2. In `pair` find `\r\n`. It represents a carriage return followed by a line feed.
3. Count three endings in each file. The second file should have three extra bytes.
4. The example uses binary mode. The reader sees the actual bytes that were written.

![The same three lines are stored with either LF or CR followed by LF.](../../assets/illustrations/visitor-restore/restore-lines-start.png)

## 2. Save `restore-lines.c`

Keep `book_case.c` and `book_case.h` plus `book_file.c` and `book_file.h` plus `job_receipt.c` and `job_receipt.h` plus `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "book_case.h"

int main(void)
{
    const char lf[] = "BOOK 1\n0\nEND\n";
    const char pair[] = "BOOK 1\r\n0\r\nEND\r\n";
    printf("Extra bytes: %zu\n", sizeof pair - sizeof lf);
    int a = check_book_case("LF", "only-lf.txt", lf,
                            sizeof lf - 1, BOOK_OK, 0);
    int b = check_book_case("CRLF", "pairs.txt", pair,
                            sizeof pair - 1, BOOK_HEADER, 1);
    return a || b;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra restore-lines.c book_case.c book_file.c job_receipt.c slip_field.c -o restore-lines.exe
$LASTEXITCODE
```

If the status is zero, enter `.\restore-lines.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra restore-lines.c book_case.c book_file.c job_receipt.c slip_field.c -o restore-lines && ./restore-lines
```

Check the difference in size before reading the two decisions. The first file is a complete empty book. The second stops at the very first line.

![The CRLF sample has three more bytes and fails the first line check.](../../assets/illustrations/visitor-restore/restore-lines-result.png)

## 4. Read the result

Many text editors understand both kinds of ending. This particular format uses LF throughout. A file can look right in your editor and still break that rule. A different reader could deliberately accept both endings. That would be a change to the format we teach here.

## 5. Try one change

In a separate practice copy change only the first line of the second sample to LF. Leave the other endings alone. The heading can now pass. Which check sees the next carriage return? Try tracing the count line.

[Previous](05-restore-name.md) · [Next](07-restore-end.md) · [Course contents](index.md) · [Office conversation 866](../../videos/scripts/meet-umicom/866-restore-lines.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Restore the scores and remove only the last newline.
-->
