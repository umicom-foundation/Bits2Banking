<!--
Umicom Bits2Banking
File: content/start/visitor-restore-c/08-restore-again.md

PURPOSE:
Explain step 8 of Validate complete lines before storing scores using check_lines.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can a fourth line slip through?

**Validate complete lines before storing scores** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

One more read checks for trailing data. Only a clean end allows the three assignments to the destination.

~~~c
    }
    if (fgetc(in) != EOF || ferror(in)) return 0;
    for (size_t i = 0; i < 3; ++i) out[i] = next[i];
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/check_lines/step-8.svg)

**What if all three scores were correct before the extra line?**

There’s one last read before the copy. A further byte means the input contains more than the agreed three lines. Even a blank fourth line supplies a byte and prevents the copy.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (fgetc(in) != EOF || ferror(in)) return 0;` in `check_lines.c`.
3. Append a fourth line containing 72 and a newline. Compare with the original input.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The extra line prevents the copy. The original three lines load together.

[Original output for comparison](../../assets/illustrations/c-workshop/check_lines/output.svg) · [Video script 868](../../videos/scripts/meet-umicom/868-restore-again.md)

[Previous](07-restore-end.md) · [Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Keep a failed sample, compare a corrected copy and verify that the original still fails.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can a repaired file pass the same check?

Sammy spots an order for six badges. Dana’s paper slip says two. How do you show that the corrected copy really deals with the problem?

## 1. Keep the evidence

1. Read the first sample. Six is a number but it is outside the permitted range of one to five.
2. Keep the first sample unchanged. Compare it with the second line of source. Only one digit should differ.
3. Write down what happens to Jo for three attempts. First open the six. Then open the two. Finally open the six again.
4. Check `fixed` against the original paper order. A quantity of three would fit the range but still be wrong for Dana.

![The left receipt asks for six badges. The corrected copy asks for two.](../../assets/illustrations/visitor-restore/restore-again-start.png)

## 2. Save `restore-again.c`

Keep `book_case.c` and `book_case.h` plus `book_file.c` and `book_file.h` plus `job_receipt.c` and `job_receipt.h` plus `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "book_case.h"

int main(void)
{
    const char bad[]   = "BOOK 1\n1\n41\nDana\n6\nEND\n";
    const char fixed[] = "BOOK 1\n1\n41\nDana\n2\nEND\n";
    int failures = check_book_case("Before", "six.txt", bad,
                                   sizeof bad - 1, BOOK_COPIES, 1);
    failures += check_book_case("Corrected", "two.txt", fixed,
                                sizeof fixed - 1, BOOK_OK, 1);
    failures += check_book_case("Original", "six.txt", bad,
                                sizeof bad - 1, BOOK_COPIES, 1);
    printf("Unexpected results: %d\n", failures);
    return failures != 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra restore-again.c book_case.c book_file.c job_receipt.c slip_field.c -o restore-again.exe
$LASTEXITCODE
```

If the status is zero, enter `.\restore-again.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra restore-again.c book_case.c book_file.c job_receipt.c slip_field.c -o restore-again && ./restore-again
```

You should see a refusal, a complete book, then the original refusal. Every attempt starts with a fresh practice order for Jo. Check the middle result carefully. One row remains, but that row should now belong to Dana.

![The original fails twice. The corrected file replaces Jo with Dana. No decision or row disagrees with the prediction.](../../assets/illustrations/visitor-restore/restore-again-result.png)

## 4. Read the result

The helper checks all of Dana’s fields for the successful case. It returns zero only if the expected decision and contents agree. This lets a test succeed when the reader correctly refuses a damaged input. The final attempt also shows that we can repeat the original observation.

## 5. Try one change

On paper change the correction to three. The reader will accept a valid quantity. The independent expectation in `check_book_case` will still require two. Which check will object, and why?

[Previous](07-restore-end.md) · [Course contents](index.md) · [Office conversation 868](../../videos/scripts/meet-umicom/868-restore-again.md)

## How do I give a program a filename?

Learn [how the program receives its arguments](../visitor-snapshot-c/01-desk-begin.md), then [pass a filename with a space](../visitor-snapshot-c/02-desk-show.md).


-->
<!-- Teach argument handling with the same three numbers used in the average program. The earlier exercise remains in source for comparison.
## How would someone else open the corrected copy?

Look back at `six.txt` and `two.txt`. If the filename were written into the program, a colleague would have to edit the source to choose a different file. You can let them give the program the filename when they run it.

Write a possible filename on paper. Include a space between two words. Keep that name together in the next exercise.

[Can I choose a filename when I run the program?](../visitor-snapshot-c/01-desk-begin.md).

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Append a fourth line containing 72 and a newline. Compare with the original input.
-->
