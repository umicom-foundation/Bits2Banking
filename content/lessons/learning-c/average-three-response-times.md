<!--
Umicom Bits2Banking
File: content/lessons/learning-c/average-three-response-times.md

PURPOSE:
Teach the arithmetic mean as a complete C editing, input and output exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Average three response times in C

Run a small check three times and record how long each run takes. With readings
of 6.0, 7.5 and 9.0 milliseconds, the total is 22.5 milliseconds. Divide by
three to get 7.5 milliseconds. This is the same calculation you might use when
reading timing results from an automated test. Here you enter the measurements
by hand so you can see exactly what the program reads.

Read [Variables and simple calculations](03-values-and-calculations.md) and
[Making decisions with if](04-decisions-and-valid-input.md) first. Keep your
[compiler and editor](foundations/01-set-up-the-c-tools.md) open in the practice folder.

## 1. Create the source file

Open or create a plain-text file called `average.c` in your practice folder.
In PowerShell on Windows, you can open it with `notepad average.c`. In Bash,
use `nano average.c`. If you already have Visual Studio Code and its `code`
command, either shell can use `code average.c`.

![PowerShell command code average.c](../../assets/screenshots/c-average-open-command.png)

The screenshot shows the command. The directory part of the original prompt
is outside the crop. Type only `code average.c`.

![Visual Studio Code showing the blank average.c tab before saving](../../assets/screenshots/c-average-empty-editor.png)

The second screenshot shows the blank tab. Enter the program below, save it,
then check that the filename is exactly `average.c`.

## 2. Follow the numbers

Think through the calculation before reading the whole file.

```text
Readings (ms)      6.0   7.5   9.0
                    \     |    /
Total                    22.5 ms
                           |
                     divide by 3
                           |
Mean                      7.5 ms
```

Each input has a named place to go. The variables `first`, `second` and `third`
have type `double`, which can hold fractional values. `sum` holds their total.
`average` holds the result of dividing by `3.0`.

The function `main` is where the program starts. It reads one short line,
checks that it contains exactly three usable measurements and carries out the
calculation. `read_time` is a helper that converts one piece of text to a
number. Its arguments let it move the reading position and put the number
into the variable named by the caller. Use the sample inputs first, then
revisit the helper after the [lesson on pointers](10-pointers-and-borrowing.md).

## 3. Enter the complete program

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/average.c
 *
 * PURPOSE:
 *   Read three response times and report their arithmetic mean in milliseconds.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <ctype.h>
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int read_time(const char **cursor, double *time)
{
    const char *start = *cursor;
    while (isspace((unsigned char)*start)) {
        ++start;
    }

    /* Read one complete numeric token and guard the sample's measurement range
     * before the caller uses it in a calculation. */
    errno = 0;
    char *end;
    double value = strtod(start, &end);
    if (end == start || errno == ERANGE ||
        (*end != '\0' && !isspace((unsigned char)*end)) ||
        !(value >= 0.0 && value <= 1000000.0)) {
        return 0;
    }

    *time = value;
    *cursor = end;
    return 1;
}

int main(void)
{
    char line[128];
    puts("Enter three response times in milliseconds:");
    if (fgets(line, sizeof line, stdin) == NULL || strchr(line, '\n') == NULL) {
        fputs("Enter all three measurements on one short line.\n", stderr);
        return 1;
    }

    const char *cursor = line;
    double first;
    double second;
    double third;
    if (!read_time(&cursor, &first) || !read_time(&cursor, &second) ||
        !read_time(&cursor, &third)) {
        fputs("Use three numbers from 0 to 1000000.\n", stderr);
        return 1;
    }
    while (isspace((unsigned char)*cursor)) {
        ++cursor;
    }
    if (*cursor != '\0') {
        fputs("Enter exactly three numbers.\n", stderr);
        return 1;
    }

    double sum = first + second + third;
    double average = sum / 3.0;
    printf("Average response time: %.1f ms\n", average);
    return 0;
}
```

The line with `printf` has a format string. `%.1f` displays a floating-point
value with one digit after the decimal point. `\n` starts a new line. The
program passes `average` to supply the value for `%.1f`. The function returns
`0` after a successful calculation and `1` after an input error.

## 4. Compile and run

In PowerShell with the C23 tools from the setup lesson, run the two commands
separately. Run the second one after the first succeeds.

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic average.c -o average.exe
.\average.exe
```

In Bash with the GCC 14 setup from the course, run these commands. If your
host uses a different C23 compiler, use the command you confirmed in setup. If you only have a compiler with C17 support, this particular example also builds with `-std=c17`. Use C23 for the labs that call for it.

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic average.c -o average
./average
```

Type `6.0 7.5 9.0` and press Enter. Your terminal should show this conversation.

```text
Enter three response times in milliseconds:
6.0 7.5 9.0
Average response time: 7.5 ms
```

Run it again with `6.0 six 9.0`. It should print `Use three numbers from 0 to
1000000.` and stop. With `6.0 7.5 9.0 12`, it should print `Enter exactly three
numbers.`. If the compiler cannot find the file, list the practice folder and
check the name. If the old result keeps appearing after an edit, save the file
and rebuild before running it again.

## 5. Read format strings

`scanf` reads from standard input and `sscanf` reads text you already have.
They return the number of values they assigned. For example, this fragment
uses known, representable values to practise the format from the original
average exercise. Read its result as a count before doing any calculation.

```c
float first;
float second;
float third;
int assigned = sscanf("6.0 7.5 9.0", "%f %f %f", &first, &second, &third);
if (assigned == 3) {
    printf("%.1f\n", (first + second + third) / 3.0);
}
```

| Value | In `printf` | Destination for `scanf` or `sscanf` |
| --- | --- | --- |
| Whole number | `%d` prints an `int` | `%d` takes the address of an `int` |
| Decimal quantity | `%f` prints a `double`. A `float` argument is promoted to `double`. | `%f` takes a `float *`. `%lf` takes a `double *`. |
| Character | `%c` prints one character | `%c` with no width reads one character into a `char` and can read a separating space or newline. |

The `&` in `&first` passes the address of the variable, so the input function
can fill it. In the complete program, `fgets` and `strtod` are used so the
program can check a whole input line, reject extra values and detect a
number that cannot be represented. Checking only the assignment count does
not give those guarantees.

`\t` inserts a tab. `\r` is carriage return and `\b` is backspace. How they
look depends on the receiving terminal. In the ASCII character set, `'\101'`
(octal) and `'\x41'` (hexadecimal) both denote `A`. A universal character name
such as `\u00A3` identifies a Unicode character. How its bytes are stored and
shown depends on the chosen literal encoding and terminal.

## Compare the calculation

These versions use the same three measurements. Represent each in tenths of a
millisecond for this comparison. That gives 60, 75 and 90. Their sum is 225
and the mean is 75 tenths, or 7.5 milliseconds. The integer division is exact
for these inputs. The complete C program above keeps fractional measurements.

**Pseudocode:**

```text
total = 60 + 75 + 90
mean_in_tenths = total / 3
report mean_in_tenths
```

**C calculation:**

```c
int mean_in_tenths = (60 + 75 + 90) / 3;
printf("%d\n", mean_in_tenths);
```

**Java calculation:**

```java
int meanInTenths = (60 + 75 + 90) / 3;
System.out.println(meanInTenths);
```

**Umicom C calculation:**

```c
int main(void)
{
    int mean_in_tenths = (60 + 75 + 90) / 3;
    print(mean_in_tenths);
    return 0;
}
```

**Python calculation:**

```python
mean_in_tenths = (60 + 75 + 90) // 3
print(mean_in_tenths)
```

**x86-64 Assembly, GNU assembler syntax:**

```asm
.text
.globl mean_in_tenths
mean_in_tenths:
    movl $60, %eax
    addl $75, %eax
    addl $90, %eax
    xorl %edx, %edx
    movl $3, %ecx
    divl %ecx
    ret
```

The Assembly function returns 75 in `eax` under the x86-64 System V calling
convention. It leaves printing to its caller. `divl` divides the unsigned
value in `edx:eax` by `ecx`. Clearing `edx` makes the dividend 225.

## Exercise and explanation

Run the program with 7.5 7.5 7.5. It should print 7.5 ms. When every measurement is the same, that measurement is also the average. A different result would point to the sum or the division.

## Recap

Name the measurements, check what came in, calculate the mean and decide how
to display it. Try `3.0 6.0 9.0` next. The answer should be `6.0 ms`.

[Course contents](index.md) · [Repeat work with a loop](05-repeat-with-a-boundary.md) · [Test a boundary](18-check-a-function-at-its-boundaries.md)

[Previous · Build, run and test your first C check](build-run-and-test-your-first-check.md) · [Next · Follow one C file through the compiler](follow-one-file-through-the-compiler.md)

[Go directly to the results and errors lesson](07-check-results-and-errors.md).

<!-- Earlier predecessor retained for review. The new build and test lesson now comes before this project. [Previous · Test what you promised and understand failures](07-check-results-and-errors.md) -->
