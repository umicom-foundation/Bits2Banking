<!--
Umicom Bits2Banking
File: content/start/visitor-register-c/02-three-lines.md

PURPOSE:
Explain step 2 of Read integers from a stream using scan_stream.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where does each number end?

**Read integers from a stream** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

The text contains newline escapes. A decimal conversion skips leading white space, including newlines.

~~~c
    int status = 1;
    if (fputs("72\n73\n33\n", in) >= 0 &&
        fseek(in, 0L, SEEK_SET) == 0) {
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/scan_stream/step-2.svg)

**Do the numbers have to be on separate lines?**

The integer conversion skips leading whitespace. A space between the numbers works here just as a newline does. A program that needs one record per line must check line boundaries separately.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (fputs("72\n73\n33\n", in) >= 0 &&` in `scan_stream.c`.
3. Replace both internal newlines with spaces in the string. Keep the final newline.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The same three scores print. This loop reads fields and does not enforce one per line.

[Original output for comparison](../../assets/illustrations/c-workshop/scan_stream/output.svg) · [Video script 726](../../videos/scripts/meet-umicom/726-three-lines.md)

[Previous](01-read-slip.md) · [Next · Why return to the start?](03-end-between.md)

<!-- The original description is retained with the earlier lesson below.

Combine the existing two-line request reader with one extra reference line.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read the name and quantity with the reference

The first visitor wants one badge. How do we keep that number beside the right name when we read several requests?

## 1. Mark the end of one request

Put the cursor at the start of `R-0042`. Move it down two lines. You're on the quantity. Move down once more and you have reached the next request.

We'll give `read_entry` a place to put all three fields. A field is one piece of the request, such as the visitor's name. Open [the two support files](00-practice.md) beside the program so you can follow the call.

![R-0042 belongs to the entry. Sam Lee and 1 belong to the order inside it.](../../assets/illustrations/visitor-register/three-lines-start.png)

## 2. Save `three-lines.c`

Keep `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include "register_file.h"

int main(void)
{
    FILE *input = fopen("register.txt", "r");
    if (!input) {
        perror("register.txt");
        return 1;
    }
    struct Entry first;
    struct Report r = read_entry(input, 1, &first);
    if (fclose(input) != 0) {
        puts("Could not close the file.");
        return 1;
    }
    if (r.status != REGISTER_OK) {
        printf("Line %zu: %s\n", r.line, register_message(r.status));
        return 1;
    }
    printf("%s\n%s\nCopies: %d\n", first.reference,
           first.order.name, first.order.copies);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra three-lines.c register_file.c reference.c request.c copies.c answer.c -o three-lines.exe
$LASTEXITCODE
```

If the status is zero, enter `.\three-lines.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra three-lines.c register_file.c reference.c request.c copies.c answer.c -o three-lines && ./three-lines
```

Read the three lines in the terminal. The last line has a label so you can tell what the number means.

![The first entry has reference R-0042, name Sam Lee and one copy.](../../assets/illustrations/visitor-register/three-lines-result.png)

## 4. Read the result

Read `first.order.name` from left to right. Take the first entry, look inside its order and read the name. The space in Sam Lee remains because we read a whole line.

The `1` in `read_entry(input, 1, &first)` is the starting line number for reporting a problem. It doesn't move the file to line 1. Opening the file for reading put us at the beginning.

## 5. Try one change

Put `Sam Lee West` on line 2. Run again and check that all three words appear together. Put the original name back before continuing.

## Why is the reader asking about a number?

Suppose you accidentally press Enter between Sam and Lee. The words are still in the right order. The lines mean something different.

![A space separates two words in one field. A line ending opens the next field.](../../assets/illustrations/visitor-register/name-with-space.png)

1. Point to the third line on the left. Say what the reader expects. You should be able to read a number.
2. Move your finger across to line 3 on the right. The reader now finds `Lee` where it needs the quantity.
3. In a practice copy, put the two parts of the name on separate lines. Save and run `three-lines` again. Expect `Line 3: Check the quantity`.
4. Join the two parts of the name with one space. Save, run again and check that the quantity is 1.

When a number looks right but the program refuses it, look at the line just above it. A misplaced line ending can push the number onto a different line.

[Previous](01-read-slip.md) · [Next](03-end-between.md) · [Course contents](index.md) · [Office conversation 726](../../videos/scripts/meet-umicom/726-three-lines.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Replace both internal newlines with spaces in the string. Keep the final newline.
-->
