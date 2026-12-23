<!--
Umicom Bits2Banking
File: content/start/visitor-command-c/07-desk-predict.md

PURPOSE:
Explain step 7 of Inspect command-line arguments using show_arguments.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Is the final zero included?

**Inspect command-line arguments** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

strlen measures bytes before the terminating zero. The terminator still occupies storage.

~~~c
        const char *s = argv[i];
        printf("%d [%s] %zu bytes\n", i, s, strlen(s));
    }
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/show_arguments/step-7.svg)

**Why do I need more storage than the length tells me?**

The length counts the bytes before the zero that ends the string. If you want to copy the whole string, leave one extra byte for that final zero.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("%d [%s] %zu bytes\n", i, s, strlen(s));` in `show_arguments.c`.
3. Count the bytes in BYE! and add one for the terminator.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The length is four. Its C string needs at least five bytes.

[Original output for comparison](../../assets/illustrations/c-workshop/show_arguments/output.svg) · [Video script 787](../../videos/scripts/meet-umicom/787-desk-predict.md)

[Previous](06-desk-many.md) · [Next · Why use a different format for length?](08-desk-cases.md)

<!-- The original description is retained with the earlier lesson below.

Check the precise reason for rejecting a deliberately incomplete request.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# When should a rejected file pass a test?

You made `short.txt` by leaving out the last quantity. The desk should refuse it. How would you know it was refused for the reason you intended?

## 1. Write a more precise prediction

1. Count the two complete requests. They occupy six lines.
2. Find the last reference on line 7 and the name on line 8.
3. Write **quantity** beside 9. There is no earlier reference to report, so write 0 beside `earlier`.
4. Predict what happens if the program cannot even open the file. Would that prove the reader noticed the missing quantity?

![The expected result combines WRONG_QUANTITY with line 9 and no earlier reference.](../../assets/illustrations/visitor-command/desk-predict-start.png)

## 2. Save `desk-predict.c`

Keep `desk_report.c` and `desk_report.h` plus `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <stdlib.h>
#include "desk_report.h"

int main(int argc, char *argv[])
{
    if (argc != 2) {
        fputs("Usage: desk-predict FILE\n", stderr);
        return EXIT_FAILURE;
    }
    struct Report r = report_file(stdout, argv[1]);
    if (r.status == WRONG_QUANTITY && r.line == 9 && r.earlier == 0) {
        puts("PASS: missing quantity on line 9");
        return EXIT_SUCCESS;
    }
    puts("FAIL: expected a quantity problem on line 9");
    return EXIT_FAILURE;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra desk-predict.c desk_report.c register_file.c reference.c request.c copies.c answer.c -o desk-predict.exe
$LASTEXITCODE
```

If the status is zero, enter `.\desk-predict.exe short.txt`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra desk-predict.c desk_report.c register_file.c reference.c request.c copies.c answer.c -o desk-predict && ./desk-predict short.txt
```

Run with `short.txt` first and `repeat.txt` second. Both files are deliberately wrong. Only one matches the prediction.

![The test passes for a quantity problem on line nine and fails for a duplicate key.](../../assets/illustrations/visitor-command/desk-predict-result.png)

## 4. Read the result

`&&` requires all three comparisons to agree. The check looks at the values stored in the report. Changing the wording of a message would have no effect on these comparisons.

`WRONG_QUANTITY` also covers a number outside the allowed range. We know the quantity is missing because we made and inspected this particular file.

## 5. Try one change

Repeat the check using `register.txt`. This file is valid. Why does the check fail? It is the wrong sample for a test expecting a problem on line 9.

[Previous](06-desk-many.md) · [Next](08-desk-cases.md) · [Course contents](index.md) · [Office conversation 787](../../videos/scripts/meet-umicom/787-desk-predict.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Count the bytes in BYE! and add one for the terminator.
-->
