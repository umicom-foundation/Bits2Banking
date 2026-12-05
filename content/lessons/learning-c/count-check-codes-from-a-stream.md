<!--
Umicom Bits2Banking
File: content/lessons/learning-c/count-check-codes-from-a-stream.md

PURPOSE:
Count a short character stream and distinguish invalid input from normal end of input.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Count check codes from a stream

The [previous character exercise](read-and-write-one-character.md) reads and displays one code. Now build a small report by reading a whole sequence of codes. Use `P` for a passed check and `F` for a failed one. A **stream** supplies values in order, one after another.

## 1. Follow the input through the program

`getchar()` reads one character from standard input. Keep the result in an `int` so it can also hold `EOF`, the special result for end of input or a read error. The `while` loop reads again until `EOF`. Inside the loop, `continue` skips a newline or carriage return and starts the next read. After the loop, `ferror(stdin)` tells you whether reading stopped because of an error. Only then does the program display the totals.

![Flowchart for reading input, counting P or F, repeating at line endings and checking EOF](../../assets/illustrations/learning-c/check-key-flow.png)

## 2. Type the complete program

Use PowerShell or Bash with the compiler from [Set up the C tools](foundations/01-set-up-the-c-tools.md). Save the file as `count_check_codes.c` in your practice folder.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/count_check_codes.c
 *
 * PURPOSE:
 *   Count a short character stream and distinguish invalid input from normal end of input.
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

int main(void)
{
    unsigned passed = 0;
    unsigned failed = 0;
    int key;

    while ((key = getchar()) != EOF) {
        if (key == '\r' || key == '\n') {
            continue;
        }
        if (key != 'P' && key != 'F') {
            fputs("Use only P, F or line endings.\n", stderr);
            return EXIT_FAILURE;
        }
        if (passed + failed == 1000u) {
            fputs("This example accepts at most 1000 check codes.\n", stderr);
            return EXIT_FAILURE;
        }
        if (key == 'P') {
            passed++;
        } else {
            failed++;
        }
    }
    if (ferror(stdin)) {
        fputs("Could not read input.\n", stderr);
        return EXIT_FAILURE;
    }
    if (passed + failed == 0) {
        fputs("No check codes received.\n", stderr);
        return EXIT_FAILURE;
    }

    printf("Passed: %u\nFailed: %u\n", passed, failed);
    return EXIT_SUCCESS;
}
```

PowerShell:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic count_check_codes.c -o count_check_codes.exe
@('P', 'F', 'P') | .\count_check_codes.exe
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic count_check_codes.c -o count_check_codes
printf 'P\nF\nP\n' | ./count_check_codes
```

The `|` in the terminal sends the three codes to the program's input. After the final newline, the pipe closes. The totals should be:

```text
Passed: 2
Failed: 1
```

The practice program caps the report at 1,000 codes to keep the two counters small. The loop refuses anything other than uppercase `P`, uppercase `F`, or a line ending. It reads character by character, so `PF` on one line would count as two checks.

## 3. Try the two errors separately

Replace `F` in the first command with `X`. You should see `Use only P, F or line endings.` There should be no totals, even though the program read the first `P`.

You can also supply empty input without typing a special key. In PowerShell on Windows, use `cmd /d /c ".\count_check_codes.exe < NUL"` from the same folder. In Bash, use `./count_check_codes < /dev/null`. Both commands give the program an empty input stream. The result should be `No check codes received.`

## Exercise and explanation

Try one `F` and no `P` codes. The program should print `Passed: 0` and `Failed: 1`. Reading a valid record for a failed check is still a successful read. The program uses its failure status for invalid or unreadable input.

<details><summary>Compare the operation in other languages</summary>

Check whether the already-read ASCII byte is uppercase P. The byte value 80 returns 1. The byte value 88 for uppercase X returns 0. The example compares the byte after input.

**Pseudocode:**

```text
return 1 if byte is 80, otherwise return 0
```

**C:**

```c
int sample(int byte)
{
    return byte == 80;
}
```

**Java:**

```java
static int sample(int byteValue) {
    return byteValue == 80 ? 1 : 0;
}
```

**Umicom C:**

```c
int main(void)
{
    int value = 80;
    if (value == 80) return 1;
    return 0;
}
```

**Python:**

```python
def sample(byte_value):
    return int(byte_value == 80)
```

**x86-64 Assembly (GNU syntax, System V ABI):**

Pass the byte in `edi`. The result is in `eax`.

```asm
.text
.globl sample
sample:
    xorl %eax, %eax
    cmpl $80, %edi
    sete %al
    ret
```

</details>

[Previous · Write a report using escape sequences](write-a-report-with-escape-sequences.md) · [Course contents](characters-and-operators.md) · [Next · Group signed adjustments to a release report](group-checks-and-compare-totals.md)
