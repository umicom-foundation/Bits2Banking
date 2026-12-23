<!--
Umicom Bits2Banking
File: content/start/visitor-write-c/04-copy-whole-list.md

PURPOSE:
Explain step 4 of Copy a stream one byte at a time using copy_bytes.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why store a byte in an int?

**Copy a stream one byte at a time** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

The input function returns an unsigned byte converted to int or the special EOF value. Keeping the full return type permits the comparison.

~~~c
{
    int ch;
    while ((ch = fgetc(src)) != EOF) {
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/copy_bytes/step-4.svg)

**Do the parentheses around the assignment matter?**

They let us save the character-reading function’s full integer result before comparing it with the end marker. Otherwise the comparison could produce just a true or false value for the assignment.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `int ch;` in `copy_bytes.c`.
3. Locate the assignment and comparison. Follow the parentheses in order.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The program saves the return value first and compares it with EOF.

[Original output for comparison](../../assets/illustrations/c-workshop/copy_bytes/output.svg) · [Video script 760](../../videos/scripts/meet-umicom/760-copy-whole-list.md)

[Previous](03-one-slip-copy.md) · [Next · What happens after a successful read?](05-open-written.md)

<!-- The original description is retained with the earlier lesson below.

Use a bounded loop to save one three-line group per checked request.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Write all the entries in order

One request used three lines. How many lines of text will three requests need? Write down your answer before opening the copy.

## 1. Mark the start of each group

Write 1, 4 and 7 down the side of your page. Beside them put the references for Sam Lee, Nura and Sam Li in that order. Keep the two spellings separate.

Check that `desk-copy.txt` is available in [your folder](00-practice.md#which-files-will-appear).

![The file starts with R-0137 on line 1, R-0801 on line 4 and R-0042 on line 7.](../../assets/illustrations/visitor-write/copy-whole-list-start.png)

## 2. Save `copy-whole-list.c`

Keep `register_copy.c` and `register_copy.h` plus `reference.c` and `reference.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include "register_copy.h"

int main(void)
{
    struct Register list = {
        .entries = {{"R-0137", {"Sam Lee", 4}},
                    {"R-0801", {"Nura", 2}},
                    {"R-0042", {"Sam Li", 1}}},
        .used = 3
    };
    enum CopyStatus outcome = create_register("desk-copy.txt", &list);
    puts(copy_message(outcome));
    if (outcome != COPY_COMPLETE) {
        return 1;
    }
    printf("Entries written: %zu\n", list.used);
    printf("Expected lines: %zu\n", list.used * 3);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra copy-whole-list.c register_copy.c reference.c -o copy-whole-list.exe
$LASTEXITCODE
```

If the status is zero, enter `.\copy-whole-list.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra copy-whole-list.c register_copy.c reference.c -o copy-whole-list && ./copy-whole-list
```

Open `desk-copy.txt` in your editor. Count the lines holding text. A cursor at the beginning of line 10 is normal after the final line ending.

![Three entries give nine lines of text.](../../assets/illustrations/visitor-write/copy-whole-list-result.png)

## 4. Read the result

Inside [create_register](00-practice.md#keep-the-supporting-files-together), the loop starts at zero and ends before `list->used`. On each pass it writes the reference, name and quantity of the same entry.

The expected number of lines comes from a multiplication. We have yet to check what the reader will find when we reopen the file.

## 5. Try one change

In a separate practice copy change the proposed output name to an unused `two-slips.txt` and set `.used` to 2. You should find six lines. Keep `desk-copy.txt` unchanged for the next lesson.

[Previous](03-one-slip-copy.md) · [Next](05-open-written.md) · [Course contents](index.md) · [Office conversation 760](../../videos/scripts/meet-umicom/760-copy-whole-list.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Locate the assignment and comparison. Follow the parentheses in order.
-->
