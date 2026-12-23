<!--
Umicom Bits2Banking
File: content/start/visitor-register-c/04-absent-count.md

PURPOSE:
Explain step 4 of Read integers from a stream using scan_stream.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What does the conversion return?

**Read integers from a stream** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

For one small integer, success means one assignment. The address of n tells the function where to store the result.

~~~c
        unsigned count = 0;
        while ((rc = fscanf(in, "%d", &n)) == 1) {
            printf("%d\n", n);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/scan_stream/step-4.svg)

**Is one the value of the score?**

The return value counts successful assignments. The score goes into the integer whose address we passed. Check for one assignment before reading that integer.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `while ((rc = fscanf(in, "%d", &n)) == 1) {` in `scan_stream.c`.
3. Replace 73 with a question mark in the string. Keep the other fields.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Only 72 prints before Invalid field. Use small representable values for this exercise.

[Original output for comparison](../../assets/illustrations/c-workshop/scan_stream/output.svg) · [Video script 728](../../videos/scripts/meet-umicom/728-absent-count.md)

[Previous](03-end-between.md) · [Next · Why count inside the loop?](05-two-line-numbers.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish a missing quantity from the normal end after a complete request.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find the field that never arrived

The last request says Sam Lee. Did the visitor want one copy or three? A program shouldn't have to guess.

## 1. Make a separate copy

Open `register.txt`. Choose **Save As** and give the copy the name `short.txt` in the same folder. Check the tab says `short.txt` before editing.

Remove the final 3 and the line ending after it in this practice copy. Leave the line ending after Sam Lee. Your cursor should now be at the start of line 9. Save.

![The complete file ends with three and a line ending. The short copy ends just after the name line.](../../assets/illustrations/visitor-register/absent-count-start.png)

## 2. Save `absent-count.c`

Keep `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include "register_file.h"

int main(void)
{
    struct Register list;
    struct Report r = load_register("short.txt", &list);
    if (r.status != REGISTER_OK) {
        if (r.line) {
            printf("Line %zu: ", r.line);
        }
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
gcc -std=c17 -Wall -Wextra absent-count.c register_file.c reference.c request.c copies.c answer.c -o absent-count.exe
$LASTEXITCODE
```

If the status is zero, enter `.\absent-count.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra absent-count.c register_file.c reference.c request.c copies.c answer.c -o absent-count && ./absent-count
```

Run with the short copy first. The program deliberately returns 1 for a refused file. The compiler should still have returned zero.

![The terminal directs the learner to the missing quantity on line nine.](../../assets/illustrations/visitor-register/absent-count-result.png)

## 4. Read the result

We have the reference and the name. The request reader tries to get the quantity. End of file at this point means the request is incomplete. `load_register` reports the field that needs attention and leaves `list` untouched.

If you see a complaint about line 8, check that Sam Lee still ends with a line break. If you see `Could not open the file`, check where you saved `short.txt`.

## 5. Try one change

Type `3` on line 9, press Enter once and save. The report should now say `Accepted 3 requests.` Next try 6. The line exists this time, but the desk accepts only 1 through 5. Restore 3 and save.

## Same message, different repair

Look at the first two situations below. Would you make the same correction in each case?

![A file can stop before the quantity, contain an invalid six, or contain the accepted value three.](../../assets/illustrations/visitor-register/three-endings.png)

1. Use the eight-line version of `short.txt`. Read the last name aloud. Ask how many badges the visitor requested. There isn't a number to read.
2. Type `6` on line 9 and press Enter. Save and run again. This time you can read the number, but the desk only accepts 1 through 5.
3. If the original slip says 3, replace the 6 with 3. Save and check the new report.
4. Keep a separate eight-line practice copy for the [command line checks](../visitor-command-c/07-desk-predict.md).

A message that names a field tells you where to look. It doesn't give you the right value. In a real register you would check the original request before filling in a missing number.

[Previous](03-end-between.md) · [Next](05-two-line-numbers.md) · [Course contents](index.md) · [Office conversation 728](../../videos/scripts/meet-umicom/728-absent-count.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Replace 73 with a question mark in the string. Keep the other fields.
-->
