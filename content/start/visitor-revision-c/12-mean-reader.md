<!--
Umicom Bits2Banking
File: content/start/visitor-revision-c/12-mean-reader.md

PURPOSE:
Check the saved scores before passing them to a shared function.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can the file reader use the same calculation?

**Building a C program in several files** · Step 4 of 8 · [Video script 896](../../videos/scripts/meet-umicom/896-mean-reader.md)

The first program has the numbers in its source. The [writer from episode 891](07-revise-reopen.md) saved the same numbers in `scores.txt`. Can we call `mean` again without recompiling the calculation?

## 1. Check the input

Work inside `mean-project`. Copy the file created by the writer into this folder. If you haven’t run the writer, create a plain text file named `scores.txt` in the editor. Save it as UTF-8 without a byte order mark. Put these three lines in it.

```text
72
73
33
```

Read it back with `Get-Content .\scores.txt` in PowerShell or `cat scores.txt` in Bash. Use the small whole numbers from this exercise. The `%d` conversion requires a value that fits in an `int`. For other input, read a line, [check where the conversion stops](../computer-to-c/records/03-end-pointer.md) and check the range before storing the result as an `int`.

## 2. Keep the fourth value out of the array

Save the following program as `from_file.c`. Start at `count = 0` and follow the first pass through the loop.

[Open from_file.c](../../labs/native/mean-project/from_file.c)

```c
#include "mean.h"
#include <stdio.h>

int main(void)
{
    FILE *in = fopen("scores.txt", "r");
    if (in == NULL) {
        fputs("Cannot open scores.txt\n", stderr);
        return 1;
    }

    /* Read only the writer's file of small integers. Keep room for
       exactly three scores and check for extra input separately. */
    int scores[3];
    size_t count = 0;
    while (count < 3 && fscanf(in, "%d", &scores[count]) == 1) {
        ++count;
    }

    char extra;
    int tail = fscanf(in, " %c", &extra);
    int failed = ferror(in);
    int ended = feof(in);
    int closed = fclose(in);
    if (failed || closed != 0) {
        fputs("File error\n", stderr);
        return 1;
    }
    if (count != 3 || tail != EOF || !ended) {
        fputs("Expected three scores\n", stderr);
        return 1;
    }
    printf("Count = %zu, mean = %.2f\n", count, mean(scores, count));
    return 0;
}
```

The left side of `&&` is checked first. At three, `count < 3` is false, so C skips the call on the right. That prevents a write past `scores[2]`.

![The count check protects the array. A separate character read checks for extra input.](../../assets/illustrations/c-separate-build/mean-reader-step.svg)

The space in `" %c"` skips whitespace, including a final newline. The `%c` then asks for one more character. If it finds one, there’s extra input. If reading reaches the end, we still check for a read error and verify that all three integers arrived. Check the stream before closing it. The return value from `fclose` is a separate check.

## 3. Give this program its own entry point

Keep `calculation.o` from [the separate compilation step](10-mean-objects.md). Compile the reader in either shell.

```text
gcc -std=c17 -Wall -Wextra -c from_file.c -o reader.o
```

**PowerShell**

```powershell
gcc reader.o calculation.o -o read_scores.exe
.\read_scores.exe
```

**Bash**

```bash
gcc reader.o calculation.o -o read_scores
./read_scores
```

![The reader links with calculation.o and reports three scores with the same mean.](../../assets/illustrations/c-separate-build/mean-reader-result.svg)

Both programs now use the same calculation. Each has its own `main`. Putting `caller.o` and `reader.o` into a single executable would give the linker two definitions of `main`.

## 4. Check both boundaries

1. Keep the original file safe. In the practice copy, leave only `72` and `73`. Save and run the reader again. You should see `Expected three scores`.
2. Restore the three lines and append another `33` on a fourth line. Run the reader. The count reached three, but the extra character check rejects the fourth value.
3. Restore the original three lines and run it again. Expect `Count = 3, mean = 59.33`. You changed the input file, so you didn’t have to rebuild the program.

If you see `Cannot open scores.txt`, check the folder where you ran the command. That’s where the program looks for this relative filename.

[Previous](11-mean-link.md) · [Calculations, loops, arrays and files in C](index.md) · [Next](13-mean-make.md)
