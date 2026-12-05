<!--
Umicom Bits2Banking
File: content/lessons/learning-c/write-a-report-with-escape-sequences.md

PURPOSE:
Show control escapes, numeric escapes and the bytes of a UTF-8 character.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Write a report using escape sequences

When a report needs a new line or a tab, you can put an **escape sequence** in the string. An escape begins with a backslash. The compiler reads the whole sequence and places the corresponding value in the string. Start with [how a C program fits together](foundations/02-understand-c-building-blocks.md) if a string literal is new to you.

## 1. Choose the escape you need

| Escape | What it means | Where it helps |
| --- | --- | --- |
| `\n` | Newline | Start another row in a report. |
| `\t` | Horizontal tab | Move to the next tab stop. |
| `\r` | Carriage return | Return to the beginning of a line on many terminals. |
| `\b` | Backspace | Move the cursor back on many terminals. It does not necessarily erase text. |
| `\\` | A backslash | Show a backslash in a displayed path or example. |
| `\"` | A double quote | Put quotation marks inside a string. |

A terminal may interpret control values as actions. A saved file still contains bytes. In this program you will display the numeric values of `\r` and `\b` so the terminal does not move the cursor when you inspect them. A Windows text stream can write a newline as CRLF even though the C character `\n` has a single value.

## 2. Distinguish a byte value from a Unicode character

| Escape | How to read it |
| --- | --- |
| `\101` | Up to three octal digits. `101` in base eight is decimal 65. |
| `\x41` | Hexadecimal digits. `41` in base sixteen is decimal 65. A hex escape consumes consecutive hex digits. |
| `\u00A3` | The Unicode character U+00A3, the pound sign. The short form has four hex digits. |
| `\U000000A3` | The same Unicode character in the eight-digit form. |

The byte value 65 stands for `A` in ASCII. A Unicode character can use more than one byte. With the `u8` prefix, the compiler encodes the pound sign as the UTF-8 bytes `C2 A3`. The program prints those bytes so the check does not depend on the terminal's font or encoding.

![Terminal mock-up showing tab-separated text, hexadecimal controls and the two UTF-8 bytes](../../assets/illustrations/learning-c/release-report-escape-output.png)

## 3. Write the program and check its output

Use the tools from [Set up the C tools](foundations/01-set-up-the-c-tools.md). Save this program as `print_escaped_report.c` in a practice folder.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/print_escaped_report.c
 *
 * PURPOSE:
 *   Show control escapes, numeric escapes and the bytes of a UTF-8 character.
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
    const unsigned char symbol[] = u8"\u00A3";

    puts("Field\tValue\nChecks\t14");
    printf("Controls: %02X %02X %02X %02X\n",
           (unsigned)'\n', (unsigned)'\t', (unsigned)'\r', (unsigned)'\b');
    printf("Octal: %u   Hex: %u\n", (unsigned)'\101', (unsigned)'\x41');
    printf("UTF-8: %02X %02X\n", (unsigned)symbol[0], (unsigned)symbol[1]);
    puts("\x41" "F");
    return 0;
}
```

PowerShell:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic print_escaped_report.c -o print_escaped_report.exe
.\print_escaped_report.exe
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic print_escaped_report.c -o print_escaped_report
./print_escaped_report
```

The `Field` and `Value` columns are separated by a tab. Look for `Controls: 0A 09 0D 08`, `Octal: 65   Hex: 65`, and `UTF-8: C2 A3` on the course's Windows and Ubuntu toolchains. `%02X` prints an unsigned number in hexadecimal with a minimum width of two characters. The last line should be `AF`. The compiler joins adjacent strings, so the closing quote in `"\x41" "F"` keeps `F` out of the hex escape.

## Exercise and explanation

Change `\u00A3` to `\u00A9`, build again and run. The UTF-8 line should become `C2 A9`. You changed the Unicode character from U+00A3 to U+00A9. The two bytes show how UTF-8 encodes the new character.

<details><summary>Compare the operation in other languages</summary>

Read the number 41 written in hexadecimal. It has the decimal value 65. The number is the same even when a terminal uses a different display encoding.

**Pseudocode:**

```text
return four times sixteen plus one
```

**C:**

```c
int sample(void)
{
    return 0x41;
}
```

**Java:**

```java
static int sample() {
    return 0x41;
}
```

**Umicom C:**

```c
int main(void)
{
    return 0x41;
}
```

**Python:**

```python
def sample():
    return 0x41
```

**x86-64 Assembly (GNU syntax, System V ABI):**

This function takes no arguments. The result is in `eax`.

```asm
.text
.globl sample
sample:
    movl $0x41, %eax
    ret
```

</details>

[Previous · Read and write one character in C](read-and-write-one-character.md) · [Course contents](characters-and-operators.md) · [Next · Count check codes from a stream](count-check-codes-from-a-stream.md)
