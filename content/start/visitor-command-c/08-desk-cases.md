<!--
Umicom Bits2Banking
File: content/start/visitor-command-c/08-desk-cases.md

PURPOSE:
Explain step 8 of Inspect command-line arguments using show_arguments.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why use a different format for length?

**Inspect command-line arguments** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

The index is an int. The value returned by strlen is a size\_t and uses its own format.

~~~c
        const char *s = argv[i];
        printf("%d [%s] %zu bytes\n", i, s, strlen(s));
    }
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/show_arguments/step-8.svg)

**Why are there two different number conversions on this line?**

The loop index is an int. The length function returns size_t. Match each conversion to its own argument even when both numbers on the screen look small.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("%d [%s] %zu bytes\n", i, s, strlen(s));` in `show_arguments.c`.
3. Run with 'BYE!' first and 'HI!' second. Match each index to its length.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The lengths appear as 4 and 3. The positions still start at 1.

[Original output for comparison](../../assets/illustrations/c-workshop/show_arguments/output.svg) · [Video script 788](../../videos/scripts/meet-umicom/788-desk-cases.md)

[Previous](07-desk-predict.md) · [Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Check three prepared files against distinct expected results and return one status.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Run three file checks with one command

The next time you change the reader, you want a quick answer to three questions. Can it read an ordinary file? Does it notice a missing quantity? Can it still give both lines of a repeated reference?

## 1. Put the files in the right order

1. Use `register.txt` as your first file. A successful load reports `REGISTER_OK` with both line fields set to zero.
2. Put `short.txt` second. Expect a quantity problem at line 9.
3. Put `repeat.txt` third. Expect a duplicate at line 7 with its earlier occurrence at line 1.
4. Give each file its own prediction in a table. The program will compare each report with the row in the same position.

![The three names after the program correspond to rows zero, one and two of the predictions.](../../assets/illustrations/visitor-command/desk-cases-start.png)

## 2. Save `desk-cases.c`

Keep `desk_report.c` and `desk_report.h` plus `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <stdlib.h>
#include "desk_report.h"

int main(int argc, char *argv[])
{
    const struct Report expected[] = {
        {.status = REGISTER_OK},
        {.status = WRONG_QUANTITY, .line = 9},
        {.status = DUPLICATE_KEY, .line = 7, .earlier = 1}
    };
    const size_t count = sizeof expected / sizeof expected[0];
    if (argc < 1 || (size_t)(argc - 1) != count) {
        fputs("Usage: desk-cases GOOD SHORT REPEATED\n", stderr);
        return EXIT_FAILURE;
    }
    int failures = 0;
    for (size_t i = 0; i < count; ++i) {
        struct Report r = report_file(stdout, argv[i + 1]);
        const struct Report *want = &expected[i];
        if (r.status == want->status && r.line == want->line &&
            r.earlier == want->earlier) {
            puts("PASS");
        } else {
            printf("FAIL: expected %s, line %zu, earlier %zu\n",
                   register_message(want->status), want->line, want->earlier);
            ++failures;
        }
    }
    printf("Failures: %d\n", failures);
    return failures ? EXIT_FAILURE : EXIT_SUCCESS;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra desk-cases.c desk_report.c register_file.c reference.c request.c copies.c answer.c -o desk-cases.exe
$LASTEXITCODE
```

If the status is zero, enter `.\desk-cases.exe register.txt short.txt repeat.txt`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra desk-cases.c desk_report.c register_file.c reference.c request.c copies.c answer.c -o desk-cases && ./desk-cases register.txt short.txt repeat.txt
```

Run the command once in the order shown. Then type `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Expect zero when the results match all three predictions.

![All three reports agree with the table. The summary shows zero failures.](../../assets/illustrations/visitor-command/desk-cases-result.png)

## 4. Read the result

Each initialiser names the fields it needs. C fills the omitted integer fields with zero. The first prediction checks that a file is accepted. It says nothing about the exact entries. You would need to inspect the loaded list to check those too.

Running these same examples after you change the reader can reveal a **regression**, a behaviour that used to work and has stopped working.

## 5. Try one change

Swap the last two names in the command. You should get two failures. Read each expected report and the file name immediately above it. Correct the order and run it again without recompiling. Keep the three samples with the source so you can repeat the exercise.

[Previous](07-desk-predict.md) · [Course contents](index.md) · [Office conversation 788](../../videos/scripts/meet-umicom/788-desk-cases.md)

## Can the wrong file pass?

Use `later.txt` in place of `register.txt` as the first argument. Leave `short.txt` and `repeat.txt` in their original positions. Predict what will happen and then repeat the command.

You should still see three passes. Both the morning and the later file can be read successfully. Our first prediction says only that the reader should accept the file. It never asks who placed the orders, or how many badges they need.

[Check which requests arrived](../visitor-verify-c/01-proof-size.md).

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Run with 'BYE!' first and 'HI!' second. Match each index to its length.
-->
