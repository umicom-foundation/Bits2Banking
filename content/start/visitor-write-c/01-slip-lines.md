<!--
Umicom Bits2Banking
File: content/start/visitor-write-c/01-slip-lines.md

PURPOSE:
Explain step 1 of Copy a stream one byte at a time using copy_bytes.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why open two streams?

**Copy a stream one byte at a time** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

Each temporary file has its own contents and position. Reading one does not advance the other.

~~~c
{
    FILE *src = tmpfile();
    if (!src) return 1;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/copy_bytes/step-1.svg)

**Could I use one file for both sides of this copy?**

The exercise needs an independent source and destination. Each stream has its own current position. Read from one and write to the other so advancing one doesn’t reposition the other.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `FILE *src = tmpfile();` in `copy_bytes.c`.
3. Label two columns source and destination. Mark the position of each just after opening.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Both start at the beginning.

[Original output for comparison](../../assets/illustrations/c-workshop/copy_bytes/output.svg) · [Video script 757](../../videos/scripts/meet-umicom/757-slip-lines.md)

[Set up the program](00-practice.md) · [Next · Does the string terminator get copied?](02-slip-boundary.md)

<!-- The original description is retained with the earlier lesson below.

Show the text expected by the existing reader without adding display labels to the file.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which three lines should I save?

Open the later list in a text editor. It has no column headings. How does the reader know which line holds the quantity?

## 1. Read the first request aloud

Say “reference, name, quantity” as you move down the first three lines. The order tells the reader what comes next.

A label such as `Copies: 4` might help a person. The reader is waiting for decimal digits on that line. Let's print exactly the text it expects.

![The display can have labels. The file contains just the reference, the name and the number.](../../assets/illustrations/visitor-write/slip-lines-start.png)

## 2. Save `slip-lines.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

int main(void)
{
    const char *reference = "R-0137";
    const char *name = "Sam Lee";
    int copies = 4;
    if (fprintf(stdout, "%s\n%s\n%d\n", reference, name, copies) < 0) {
        fputs("Output failed.\n", stderr);
        return 1;
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra slip-lines.c -o slip-lines.exe
$LASTEXITCODE
```

If the status is zero, enter `.\slip-lines.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra slip-lines.c -o slip-lines && ./slip-lines
```

Look for the three separate lines on screen. Exercise 3 will send the same text to a file.

![The screen shows R-0137, Sam Lee and 4 on consecutive lines.](../../assets/illustrations/visitor-write/slip-lines-result.png)

## 4. Read the result

`fprintf` takes a destination first. Here `stdout` is the usual output stream, connected to the terminal. The two `%s` fields take strings. The `%d` field takes the integer. Each `\n` starts a new line.

A negative result tells us the output operation reported a problem. The program sends its message to `stderr`, the stream used for errors.

## 5. Try one change

In a practice copy add the word `Copies` before `%d`. Compile and look at the result. Would the quantity reader accept that line? Put the original format back before using it for a file.

[Previous](00-practice.md) · [Next](02-slip-boundary.md) · [Course contents](index.md) · [Office conversation 757](../../videos/scripts/meet-umicom/757-slip-lines.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Label two columns source and destination. Mark the position of each just after opening.
-->
