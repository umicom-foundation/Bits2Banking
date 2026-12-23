<!--
Umicom Bits2Banking
File: content/start/visitor-save-c/01-two-lines.md

PURPOSE:
Explain step 1 of Save a table of scores as text using write_table.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which file will the program create?

**Save a table of scores as text** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

The relative name places the file in the current directory.

~~~c
    int scores[] = {72, 73, 33};
    FILE *f = fopen("table.txt", "wx");
    if (!f) { puts("Cannot create table.txt"); return 1; }
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/write_table/step-1.svg)

**Is the file saved beside the source code?**

The name contains no folder. The program opens it relative to its working directory. Look at the terminal’s current folder before you run the program and check that same folder afterwards.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Use a fresh folder each time you run this program. Keep the earlier file for comparison.
2. Find `FILE *f = fopen("table.txt", "wx");` in `write_table.c`.
3. Check the working directory before starting.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The new file is table.txt.

[Original output for comparison](../../assets/illustrations/c-workshop/write_table/output.svg) · [Video script 677](../../videos/scripts/meet-umicom/677-two-lines.md)

[Set up the program](00-practice.md) · [Next · What protects an earlier result?](02-new-slip.md)

<!-- The original description is retained with the earlier lesson below.

Show the text representation of a request on the terminal before creating a file.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Arrange one request on two lines

Your screen says `Alison, two badges`. What exactly does the program that reads the list expect to find on disk?

## 1. Draw the file

1. Write `Alison` on one line. Leave out the comma.
2. On the next line write `2`. Leave out the word badges.
3. Put your pen at the beginning of a third line. That's where another name could start.

We'll send those same characters to the terminal first.

![The name becomes the first line and the quantity becomes the second. Both have a line ending.](../../assets/illustrations/visitor-save/two-lines-start.png)

## 2. Save `two-lines.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

int main(void)
{
    const char name[] = "Alison";
    int copies = 2;
    if (fprintf(stdout, "%s\n%d\n", name, copies) < 0) {
        return 1;
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra two-lines.c -o two-lines.exe
$LASTEXITCODE
```

If the status is zero, enter `.\two-lines.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra two-lines.c -o two-lines && ./two-lines
```

Look at the position of the prompt after the program finishes. It should begin on a new line.

![Alison and two are printed on separate lines. The prompt starts underneath.](../../assets/illustrations/visitor-save/two-lines-result.png)

## 4. Read the result

`fprintf` takes the destination first. `stdout` is the standard output stream, usually connected to your terminal. `%s` prints the name and `%d` prints the quantity. Each `\n` ends a line. A negative return value signals an output error.

## 5. Try one change

Change `Alison` to `Ali Hassan`. Compile and run again. Both words should fit on one line. A space in a name is ordinary text here. The reader looks for a line ending.

[Previous](00-practice.md) · [Next](02-new-slip.md) · [Course contents](index.md) · [Office conversation 677](../../videos/scripts/meet-umicom/677-two-lines.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Check the working directory before starting.
-->
