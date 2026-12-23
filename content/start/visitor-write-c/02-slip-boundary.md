<!--
Umicom Bits2Banking
File: content/start/visitor-write-c/02-slip-boundary.md

PURPOSE:
Explain step 2 of Copy a stream one byte at a time using copy_bytes.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does the string terminator get copied?

**Copy a stream one byte at a time** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

The write stops before the terminating zero. Only the visible characters enter the file here.

~~~c
    if (!dst) { fclose(src); return 1; }
    int ok = fputs("HI!", src) >= 0 &&
             fseek(src, 0L, SEEK_SET) == 0 &&
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/copy_bytes/step-2.svg)

**Where does the writer stop in the string?**

The zero byte tells the string-writing function when to stop. It isn’t part of the text written. A later byte-by-byte copy can read only what made it into the stream.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `int ok = fputs("HI!", src) >= 0 &&` in `copy_bytes.c`.
3. Count the bytes in the original file on an ASCII system.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

It contains three bytes. The last one is an exclamation mark.

[Original output for comparison](../../assets/illustrations/c-workshop/copy_bytes/output.svg) · [Video script 758](../../videos/scripts/meet-umicom/758-slip-boundary.md)

[Previous](01-slip-lines.md) · [Next · Why position the source before copying?](03-one-slip-copy.md)

<!-- The original description is retained with the earlier lesson below.

Detect a field that would change the record boundaries before creating a file.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if a name runs onto a second line?

A visitor's name contains a space. That's fine. What if a line break gets pasted between the first name and surname?

## 1. Draw a box around three lines

On paper, put Sam and Lee on separate lines under `R-0137`. Put 4 below Lee. Cover the fourth line. What would the reader try to turn into a number?

[Save the register copy helper](00-practice.md#keep-the-supporting-files-together) before you compile.

![A name written with a space fits on the second line. With a line break Lee occupies the quantity line.](../../assets/illustrations/visitor-write/slip-boundary-start.png)

## 2. Save `slip-boundary.c`

Keep `register_copy.c` and `register_copy.h` plus `reference.c` and `reference.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include "register_copy.h"

int main(void)
{
    struct Register list = {
        .entries = {{"R-0137", {"Sam Lee", 4}}},
        .used = 1
    };
    printf("Space: %s\n", writable_register(&list) ? "ready" : "check");
    list.entries[0].order = (struct Request){"Sam\nLee", 4};
    printf("Line break: %s\n", writable_register(&list) ? "ready" : "check");
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra slip-boundary.c register_copy.c reference.c -o slip-boundary.exe
$LASTEXITCODE
```

If the status is zero, enter `.\slip-boundary.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra slip-boundary.c register_copy.c reference.c -o slip-boundary && ./slip-boundary
```

In the second name type a backslash followed by the letter n. The C compiler puts a line break into the string.

![A space is accepted. A line break needs attention.](../../assets/illustrations/visitor-write/slip-boundary-result.png)

## 4. Read the result

`writable_register` checks the name within its fixed array before it treats that array as a string. Then it looks for characters that would interrupt the file format. It also checks the reference and the allowed quantity.

We could split the name and try to guess what was intended. At a desk that prints people's names, it is better to check the original spelling.

## 5. Try one change

Try a name made of three spaces. Then try `Sam Lee` with a quantity of 6. Both should need a check. Restore a quantity of 4 and confirm that the original space is allowed.

[Previous](01-slip-lines.md) · [Next](03-one-slip-copy.md) · [Course contents](index.md) · [Office conversation 758](../../videos/scripts/meet-umicom/758-slip-boundary.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Count the bytes in the original file on an ASCII system.
-->
