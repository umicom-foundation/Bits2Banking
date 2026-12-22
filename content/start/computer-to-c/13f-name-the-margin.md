<!--
Umicom Bits2Banking
File: content/start/computer-to-c/13f-name-the-margin.md

PURPOSE:
Teach variable.c through a source and terminal comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does printf get a number from a variable?

An integer variable holds a whole number. Its name gives you a way to use that value in more than one place. The format `%d` tells `printf` to display an int in decimal.

1. Save this listing in a separate file named `variable.c`. Find the type `int`, the name `score` and its initial value `72`.
2. Read the call from left to right. Inside the quotes, `%d` marks the place for the number. After the comma, `score` supplies the value.
3. Build and run it. Change only the initial value to `73`, save, rebuild and run again. Compare the two lines of output.

## Complete program

[Save variable.c](../../labs/native/c-workshop/variable.c)

```c
#include <stdio.h>

int main(void)
{
    int score = 72;
    printf("%d\n", score);
    return 0;
}
```

## Build and run

Use one terminal in the folder containing the source. Enter each line separately and stop if a command fails.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra variable.c -o variable.exe
.\variable.exe
$LASTEXITCODE
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra variable.c -o variable
./variable
echo $?
```

## Check the result

![variable.c in a text editor](../../assets/illustrations/c-workshop/first_build/integer.svg)

The first run prints 72 and the second prints 73. Keep the argument after the comma. A format that requests an integer must have a matching integer argument.

![Print 72 in PowerShell](../../assets/illustrations/c-workshop/variable/output.svg)

[Previous](13e-check-or-build.md) · [Episode 56](../../videos/scripts/meet-umicom/56-change-the-width.md) · [Next](14-c-to-machine-code.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use a named integer to calculate a horizontal margin and display the answer.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Name the picture width in C

The diagram is 900 pixels wide. The editor allows 1280. What if you replace the picture with one that's 901 pixels wide? We'd like to change the width in one place and let the program recalculate both sides.

## Give each value a name

A **variable** is a named place to keep a value. A **declaration** introduces the name and its type. In `int width = 900;` the type is `int`, the name is `width` and its starting value is 900. We call that starting value the **initial value**.

![The frame is 1280 and the width is 900. The left and right margins both depend on the spare space.](../../assets/illustrations/office-video/heading-variables.png)

Read `frame - width` as “the space left after placing the picture”. This part of the line is an **expression**. It works out a value. The program keeps it in `spare`.

## Decide when the calculation makes sense

A picture needs at least one column and it must fit. The word `if` lets the program make a decision. The symbol `||` means either condition is enough. If the width is less than 1 or greater than the frame, display a message and stop with status 1.

## Save the full example as margin.c

```c
#include <stdio.h>

int main(void)
{
    int frame = 1280;
    int width = 900;

    /* Keep both margins nonnegative before dividing the unused space. */
    if (width < 1 || width > frame) {
        puts("Check the picture width");
        return 1;
    }

    int spare = frame - width;
    int left = spare / 2;
    int right = spare - left;
    printf("Left %d   Right %d\n", left, right);
    return 0;
}
```

The text between `/*` and `*/` is a comment for the reader. `printf` uses a pattern to print the answer. Each `%d` marks where to put the next integer in decimal. The first uses `left` and the second uses `right`. The `\n` moves to the next line.

## Build and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra margin.c -o margin.exe
.\margin.exe
$LASTEXITCODE
```

**Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra margin.c -o margin
./margin
printf '%s\n' "$?"
```

Expect `Left 190   Right 190` and status 0. Now change only 900 to 901. Save, build and run again. Before you look at the table, divide the 379 spare columns into two whole numbers.

![At width 901 the spare space is 379. The left margin is 189 and the right margin is 190.](../../assets/illustrations/office-video/heading-margins.png)

Integer division of these positive values drops the fraction. The left side gets 189. Subtracting 189 from 379 gives the right side 190. Check the sum by adding 189 + 901 + 190.

Try 1281. Expect `Check the picture width` and status 1. The calculation never runs for that case. For the equivalent processor instructions, [look at the RV64 comparison](riscv64/14-compare-before-subtracting.md).

[Previous](13e-check-or-build.md) · [Next · Follow C into machine code](14-c-to-machine-code.md) · [Course contents](index.md)

[Read the office conversation for episode 56](../../videos/scripts/meet-umicom/56-change-the-width.md) · [Compare the width calculation in five languages](riscv64/compare-width-readers.md)

-->
