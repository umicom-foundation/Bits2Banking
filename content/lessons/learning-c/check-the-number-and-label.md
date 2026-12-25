<!--
Umicom Bits2Banking
File: content/lessons/learning-c/check-the-number-and-label.md

PURPOSE:
Prevent invalid array reads and overlong labels in a check report.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a report number and label before using them

The [command-line check report](build-a-command-line-check-report.md) totals every line in a file. This time you will select one of three checks by number and give it a short label. You will check what the user typed before using it to read or write an array.

## 1. Match a check number to an array index

The report calls its checks 1, 2 and 3. C calls the three positions in an array 0, 1 and 2. Subtract one to go from a check number to its array index, after you have checked that the number exists.

Reading before the first element or beyond the last element has **undefined behaviour**. The C language does not specify what will happen. A program can show a wrong result or appear to work. Seeing the expected result once is therefore insufficient. Check that the index is valid before reading the element.

![Diagram of checks 1, 2 and 3 above positions 0, 1 and 2. The path for check 4 stops before the array](../../assets/illustrations/learning-c/check-index-and-label.png)

## 2. Leave room for the end of the label

A C string ends with a byte of value zero, written `\0`. `strlen` counts bytes before this terminator. In a 16-byte destination, you can store at most 15 bytes of text because the last position must hold the terminator. Writing past the available space is a **buffer overflow**, another case the program must prevent. Use plain ASCII for the exercises below. A character in a UTF-8 label can occupy more than one byte.

## 3. Write and build the program

Open your practice folder from [Set up your workspace](set-up-your-workspace.md) and save the following program as `read_saved_check.c`. Keep the earlier report program in its own file.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/read_saved_check.c
 *
 * PURPOSE:
 *   Check a report number and label length before reading or writing an array.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[])
{
    const char *const status[] = {"passed", "pending", "passed"};
    const size_t check_count = sizeof status / sizeof status[0];
    char label[16];

    if (argc != 3) {
        fputs("Usage: read_saved_check CHECK_NUMBER LABEL\n", stderr);
        return EXIT_FAILURE;
    }

    const char *number = argv[1];
    if (number[0] < '1' || number[0] > '9' || number[1] != '\0') {
        fputs("Enter a single digit from 1 to 9.\n", stderr);
        return EXIT_FAILURE;
    }

    /* The report numbers rows from 1. Array indices start at 0. */
    const size_t selection = (size_t)(number[0] - '0');
    if (selection > check_count) {
        fprintf(stderr, "Choose a check from 1 to %zu.\n", check_count);
        return EXIT_FAILURE;
    }

    const size_t label_length = strlen(argv[2]);
    if (label_length == 0 || label_length >= sizeof label) {
        fprintf(stderr, "Use a label of 1 to %zu bytes.\n", sizeof label - 1);
        return EXIT_FAILURE;
    }

    /* Copy the zero byte with the label so printf receives a C string. */
    memcpy(label, argv[2], label_length + 1);
    printf("Check %zu (%s): %s\n", selection, label, status[selection - 1]);
    return EXIT_SUCCESS;
}
```

PowerShell with the course's UCRT64 GCC on your path:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic read_saved_check.c -o read_saved_check.exe
.\read_saved_check.exe 2 "screen check"
```

Bash with the course's GCC 14 setup:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic read_saved_check.c -o read_saved_check
./read_saved_check 2 "screen check"
```

The quotes keep `screen check` together as a single argument. The program checks the number of arguments before reading them. The `||` conditions are evaluated from left to right. An empty argument fails the first comparison, so the program never reads its second byte. Each accepted number begins with a digit from `1` to `9` and ends immediately after it. The program then checks that the corresponding row exists.

`memcpy` copies an exact number of bytes. After measuring and checking the label, the program copies the text and its terminator together. The status is read at position `2 - 1`, so the program prints:

```text
Check 2 (screen check): pending
```

## Read the number the way the array sees it

The command uses check numbers starting at one. The array begins at position zero. Write the two rows side by side before following the subtraction.

1. Use the label `"screen check"` in every run. The quotes keep the two words in one argument.
2. Run with check numbers 1, 2 and 3. Match the result to the corresponding column.
3. Try 0. Look for the check on the first character before the array is used.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Array view · selecting a status</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">Number typed         1         2         3
Index used           0         1         2
Result          passed   pending    passed</pre></figure>

The check for a single valid digit comes before the range check. Only after both checks can the program use `selection - 1` as an index.

### Try it yourself

Try `02` and then `2` with the same label. Will they select the same check?

<details markdown="1">
<summary>Check your answer</summary>

Only `2` is accepted. The example expects exactly one digit from 1 to 9, then limits it to the available entries. The accepted call shows `Check 2 (screen check): pending`.

</details>

## 4. Check where the limits are

Use these commands from the same folder. In Bash, use `./read_saved_check` in place of `.\read_saved_check.exe`.

```powershell
.\read_saved_check.exe 3 "123456789012345"
.\read_saved_check.exe 4 "screen check"
.\read_saved_check.exe 2 "1234567890123456"
```

The first call should show `Check 3 (123456789012345): passed`. The second should print `Choose a check from 1 to 3.` The last should print `Use a label of 1 to 15 bytes.` These two errors go to standard error and the program returns failure without printing a check result. In PowerShell, inspect `$LASTEXITCODE` directly after a call. In Bash, use `echo $?` before running another command. A successful call returns zero.

If the program prints the usage line, check the pair of quotes around a label with a space. If you see the result for a different row, check where the program subtracts one. There should be just one conversion from a check number to an index.

## Try one change

Add a fourth string, `"pending"`, at the end of `status`. Build the program again and choose check 4. It should now return the new status. `sizeof status / sizeof status[0]` counts elements while `status` is an array here in `main`. If you move the lookup to a function, give it both the array's address and its element count, as in [bounded system input](11-bounded-spans-and-rejection.md).

<details><summary>Compare how languages check the same row number</summary>

These examples just translate a check number into an array position. For check 2 of 3 they return 1. For check 4 of 3 they return −1. The complete C program above checks the text label as well.

**Pseudocode:**

```text
if number is below 1 or above count, return -1
return number minus 1
```

**C:**

```c
int report_index(int number, int count)
{
    if (number < 1 || number > count) return -1;
    return number - 1;
}
```

**Java:**

```java
static int reportIndex(int number, int count) {
    if (number < 1 || number > count) return -1;
    return number - 1;
}
```

**Umicom C:**

```c
int main(void)
{
    int number = 2;
    int count = 3;
    if (number < 1) return -1;
    if (number > count) return -1;
    return number - 1;
}
```

**Python:**

```python
def report_index(number, count):
    if number < 1 or number > count:
        return -1
    return number - 1
```

**x86-64 Assembly (GNU syntax, System V ABI):**

The arguments arrive in `edi` and `esi`. The result goes in `eax`.

```asm
.text
.globl report_index
report_index:
    cmpl $1, %edi
    jl .Linvalid
    cmpl %esi, %edi
    jg .Linvalid
    leal -1(%rdi), %eax
    ret
.Linvalid:
    movl $-1, %eax
    ret
```

</details>

[Optional appendix: Open a file and show its lines in ed](open-and-list-a-file-in-ed.md).

[Previous · Build a complete command-line check report](build-a-command-line-check-report.md) · [Course contents](index.md) · [Next · Connect borrowed memory to bounded system input](11-bounded-spans-and-rejection.md)
