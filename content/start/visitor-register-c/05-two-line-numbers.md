<!--
Umicom Bits2Banking
File: content/start/visitor-register-c/05-two-line-numbers.md

PURPOSE:
Explain step 5 of Read integers from a stream using scan_stream.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why count inside the loop?

**Read integers from a stream** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

Entering the body proves that one value was stored. A failed conversion cannot increase the count.

~~~c
            printf("%d\n", n);
            ++count;
        }
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/scan_stream/step-5.svg)

**If the first read fails, will we count it as an attempt?**

We’re counting successful conversions. The condition runs before the body, so the increment can happen only when the call has assigned a new integer.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `++count;` in `scan_stream.c`.
3. Use an empty string as the input. Predict how many times the body runs.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The first read reaches the end. The program reports zero scores.

[Original output for comparison](../../assets/illustrations/c-workshop/scan_stream/output.svg) · [Video script 729](../../videos/scripts/meet-umicom/729-two-line-numbers.md)

[Previous](04-absent-count.md) · [Next · Can I just retry the failed conversion?](06-file-reference.md)

<!-- The original description is retained with the earlier lesson below.

Give the person correcting a duplicate the location of both entries.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Report both lines of a repeated reference

“Repeated reference” tells me what went wrong. It still leaves me looking for two slips. Let's print both line numbers.

## 1. Copy a reference by mistake

1. Open the complete `register.txt` and save a separate copy as `repeat.txt`.
2. In the copy, replace `R-0137` on line 7 with `R-0042`. Leave the quantities alone.
3. Save. Look for that reference higher up. Which two lines would you show to the person who issued the slips?

![Line 7 repeats the reference on line 1. Line 4 belongs to Dana.](../../assets/illustrations/visitor-register/two-line-numbers-start.png)

## 2. Save `two-line-numbers.c`

Keep `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include "register_file.h"

int main(void)
{
    struct Register list;
    struct Report r = load_register("repeat.txt", &list);
    if (r.status == DUPLICATE_KEY) {
        printf("Check lines %zu and %zu.\n", r.earlier, r.line);
        puts("Repeated reference.");
        return 1;
    }
    if (r.status != REGISTER_OK) {
        puts(register_message(r.status));
        return 1;
    }
    printf("Accepted %zu requests.\n", list.used);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra two-line-numbers.c register_file.c reference.c request.c copies.c answer.c -o two-line-numbers.exe
$LASTEXITCODE
```

If the status is zero, enter `.\two-line-numbers.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra two-line-numbers.c register_file.c reference.c request.c copies.c answer.c -o two-line-numbers && ./two-line-numbers
```

Compare the two numbers in the message with the numbers you wrote down. Keep this copy for exercise 7.

![The program asks for lines 1 and 7 and reports a repeated reference.](../../assets/illustrations/visitor-register/two-line-numbers-result.png)

## 4. Read the result

At the start of the third entry the reader has two complete entries. It compares the new reference with each earlier one until it finds a match. The earlier array position is zero. Multiply by three and add one to get file line 1.

We haven't decided which slip is wrong. The program can point to the conflict. Only the original record can settle it.

## 5. Try one change

In `repeat.txt`, try `R-0780` on line 7. The names now differ, yet the report should say lines 4 and 7. Restore the deliberate repeat of `R-0042` on line 7 for later.

## Read the message backwards

With the deliberate repeat of `R-0780`, the report mentions lines 4 and 7. Where did the 4 come from?

![The last reference matches the second request at line four. The conflict is on lines four and seven.](../../assets/illustrations/visitor-register/which-duplicate.png)

1. Write 4 on paper. Subtract 1 because the file starts at line 1. That leaves three lines before this reference.
2. Divide 3 by the number of lines per request. There is one whole request before the matching one.
3. In an array counting from zero, the matching entry is in position 1.
4. Check your answer the other way round. Skip one group of three and read the next line. You are on line 4.

Now try line 7. You should find two complete requests before it. This calculation works for references at the start of three-line records. A name on line 8 is still part of the record that begins on line 7.

[Previous](04-absent-count.md) · [Next](06-file-reference.md) · [Course contents](index.md) · [Office conversation 729](../../videos/scripts/meet-umicom/729-two-line-numbers.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Use an empty string as the input. Predict how many times the body runs.
-->
