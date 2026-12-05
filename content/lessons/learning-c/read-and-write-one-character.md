<!--
Umicom Bits2Banking
File: content/lessons/learning-c/read-and-write-one-character.md

PURPOSE:
Read the first status character and echo a supported report code.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read and write one character in C

A small status report can begin with one code. Use `R` for ready and
`H` for hold. In this exercise the program reads the first character
from the terminal. Try one letter followed by Enter.

Read [the average exercise](average-three-response-times.md) first to see
what it means for a program to read input and write output.

## 1. Save the source

Save this program as `read_status.c` in your practice folder.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/read_status.c
 *
 * PURPOSE:
 *   Read the first status character and echo a supported report code.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

int main(void)
{
    int status = getchar();
    if (status == EOF) {
        fputs(ferror(stdin) ? "Could not read the status.\n"
                            : "No status was entered.\n", stderr);
        return 1;
    }
    if (status != 'R' && status != 'H') {
        fputs("Enter R for ready or H for hold.\n", stderr);
        return 1;
    }

    if (fputs("Status: ", stdout) == EOF ||
        putchar(status) == EOF || putchar('\n') == EOF ||
        fflush(stdout) == EOF) {
        return 1;
    }
    return 0;
}
```

`getchar()` reads the next character from standard input. Keep its result
in an `int` so you can compare it with `EOF` before treating it as a
character. `EOF` can mean there is no more input or that reading failed.
`ferror(stdin)` distinguishes the failure. `putchar` writes one character
to standard output, and the second call writes the newline.

## 2. Build and run

In PowerShell:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic read_status.c -o read_status.exe
.\read_status.exe
```

In Bash with the course's Ubuntu tools:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic read_status.c -o read_status
./read_status
```

Expected terminal view (mock-up). The first line is what you type.

```text
R
Status: R
```

A console normally waits for Enter before passing the line to the program.
The program uses just the first character. Pressing Enter on an empty line
sends a newline, which is rejected as an invalid code. Leading spaces are
also read as characters.

## 3. Read the escape spellings

| Spelling | Meaning |
| --- | --- |
| `'\n'` | Newline |
| `'\t'` | Tab |
| `'\r'` | Carriage return |
| `'\b'` | Backspace |
| `'\\'` | Backslash |
| `'\''` | Single quote |
| `'\122'` and `'\x52'` | Octal and hexadecimal forms of 82. This is the code for `R` in ASCII. |

Use `'R'` for the status check. Writing the character makes its meaning
clear and leaves its code to the C implementation. A displayed character can take several bytes in a multibyte encoding. This
exercise uses the two single-byte status codes.

## Exercise and explanation

Run the program with `H`. It prints `Status: H`. Run it with `X` and check
that it prints the message about the two permitted codes. Press Enter on
an empty line. It gives the same error because the newline is present and
is neither supported letter.

<details><summary>Compare the same operation in other languages</summary>

These examples show the part of the program that makes the decision or calculation. In the x86-64 System V example, the function returns the result in `eax`. The Umicom C examples return it from `main`.

**Pseudocode:**

```text
accepted = first character is 'R' or is 'H'
```

**C:**

```c
int accepted = status == 'R' || status == 'H';
```

**Java:**

```java
boolean accepted = status == 'R' || status == 'H';
```

**Umicom C:**

```c
int main(void) { int status = 82; return status == 82 || status == 72; }
```

**Python:**

```python
accepted = status in ('R', 'H')
```

**x86-64 Assembly (GNU syntax):**

```asm
.text
.globl compare_result
compare_result:
    movl $82, %eax
    cmpl $82, %eax
    je .Laccept
    cmpl $72, %eax
    je .Laccept
    xorl %eax, %eax
    ret
.Laccept:
    movl $1, %eax
    ret
```

Result: with R, the decision is true (1). The Assembly and Umicom C samples use ASCII 82 for R and 72 for H.

</details>

[Previous · Follow one C file through the compiler](follow-one-file-through-the-compiler.md) · [Course contents](index.md) · [Next · Divide work into batches](divide-work-into-batches.md)

For more practice, follow [Characters and operators in C](characters-and-operators.md).
