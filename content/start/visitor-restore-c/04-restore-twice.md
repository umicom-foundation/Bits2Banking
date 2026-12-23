<!--
Umicom Bits2Banking
File: content/start/visitor-restore-c/04-restore-twice.md

PURPOSE:
Explain step 4 of Validate complete lines before storing scores using check_lines.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# When should we inspect the buffer?

**Validate complete lines before storing scores** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

A failed read provides no new complete line to process. The return value is checked before examining any byte.

~~~c
        char line[4];
        if (!fgets(line, sizeof line, in)) return 0;
        if (line[0] < '0' || line[0] > '9' ||
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/check_lines/step-4.svg)

**Could I look at the first character to see whether the read succeeded?**

Use the function’s return value first. After a failed read you have no new string to inspect. This branch leaves the function before checking either digit.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (!fgets(line, sizeof line, in)) return 0;` in `check_lines.c`.
3. Set the input to the empty string. Trace the first read.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The function returns zero immediately. The receiver remains unchanged.

[Original output for comparison](../../assets/illustrations/c-workshop/check_lines/output.svg) · [Video script 864](../../videos/scripts/meet-umicom/864-restore-twice.md)

[Previous](03-restore-cut.md) · [Next · How does a one-digit line fail?](05-restore-name.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish a repeated enquiry from two entries that share one identity.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why refuse the same order twice in a file?

Yesterday the desk recognised Dana’s second call. Today the file reader refuses a second entry for Dana with the same number. Is that a contradiction?

## 1. Ask what the number represents

1. On a phone call 41 tells us which existing order to find.
2. In a saved list each position should describe a separate accepted order. Two rows labelled 41 break that rule.
3. Compare the second name in each sample. In one file the details agree. In the other they differ.
4. Predict what a lookup by number could tell you if both were kept.

![Two rows use number 41 in each book. One pair agrees and the other pair disagrees.](../../assets/illustrations/visitor-restore/restore-twice-start.png)

## 2. Save `restore-twice.c`

Keep `book_case.c` and `book_case.h` plus `book_file.c` and `book_file.h` plus `job_receipt.c` and `job_receipt.h` plus `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "book_case.h"

int main(void)
{
    const char same[] = "BOOK 1\n2\n41\nDana\n2\n41\nDana\n2\nEND\n";
    const char changed[] = "BOOK 1\n2\n41\nDana\n2\n41\nSam Lee\n3\nEND\n";
    int a = check_book_case("Same", "same-id.txt", same,
                            sizeof same - 1, BOOK_REPEAT, 1);
    int b = check_book_case("Changed", "changed-id.txt", changed,
                            sizeof changed - 1, BOOK_REPEAT, 1);
    return a || b;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra restore-twice.c book_case.c book_file.c job_receipt.c slip_field.c -o restore-twice.exe
$LASTEXITCODE
```

If the status is zero, enter `.\restore-twice.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra restore-twice.c book_case.c book_file.c job_receipt.c slip_field.c -o restore-twice && ./restore-twice
```

The same diagnostic appears twice. Neither file should replace Jo. The labels “Same” and “Changed” identify the sample being inspected.

![The reader rejects both duplicate numbers and preserves Jo on each attempt.](../../assets/illustrations/visitor-restore/restore-twice-result.png)

## 4. Read the result

The reader checks for an earlier appearance before admitting the second row. An exact repeat would make the saved count misleading. A changed name would leave us with two visitors for one number. We have no basis for deciding which should stay.

## 5. Try one change

On paper give Sam Lee number 42. The entries now have different identities. To try that edit in code choose a fresh sample filename and adjust the test for two accepted entries. The supplied helper checks only the specific success cases described in its header.

[Previous](03-restore-cut.md) · [Next](05-restore-name.md) · [Course contents](index.md) · [Office conversation 864](../../videos/scripts/meet-umicom/864-restore-twice.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Set the input to the empty string. Trace the first read.
-->
