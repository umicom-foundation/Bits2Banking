<!--
Umicom Bits2Banking
File: content/lessons/learning-c/find-a-prefix-and-read-ascii.md

PURPOSE:
Find a prefix in a string array and look up its ASCII byte.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find a report prefix and read its ASCII code

A report can keep several text values in one array. You will look for the rows that start with `"hold: "` and display the text after that prefix. The same exercise lets you look up a byte in the ASCII table.

## 1. Picture the text as rows

`rows[][32]` gives each report label room for 32 bytes. The sample labels are shorter. Each row ends as a C string at its first zero byte. A **substring** is part of a larger string. A **prefix** is a substring at the start. `strstr` gives you a pointer to the first match or returns `NULL` when there is no match. Here a match counts only when it begins at the row's first byte.

![Illustration showing the pointer moving past hold followed by a colon and space to reach import](../../assets/illustrations/learning-c/c-report-prefix.png)

## 2. Type and run the example

Use the compiler from [Set up the C tools](foundations/01-set-up-the-c-tools.md). Save this source as `find_a_report_prefix.c`.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/find_a_report_prefix.c
 *
 * PURPOSE:
 *   Find a prefix in a string array and look up its ASCII byte.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    const char rows[][32] = {"pass: compile", "hold: import", "pass: build"};
    const char prefix[] = "hold: ";
    const size_t row_count = sizeof rows / sizeof rows[0];

    for (size_t index = 0; index < row_count; ++index) {
        const char *match = strstr(rows[index], prefix);
        if (match == rows[index]) {
            const char *detail = match + strlen(prefix);
            printf("Needs review: %s\n", detail);
            printf("First byte: %02X\n", (unsigned)(unsigned char)detail[0]);
        }
    }
    return 0;
}
```

PowerShell:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic find_a_report_prefix.c -o find_a_report_prefix.exe
.\find_a_report_prefix.exe
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic find_a_report_prefix.c -o find_a_report_prefix
./find_a_report_prefix
```

```text
Needs review: import
First byte: 69
```

`strlen(prefix)` gives the number of bytes to skip, excluding the zero byte. The new pointer starts at `i` in `import`. `printf` displays `69` in hex, which is decimal 105. This reading assumes the same ASCII-compatible tools used in the other C labs.

## 3. Look up an ASCII byte

The left side gives the base byte in hex and decimal. Add the column offset to the base to get the code. For `i`, start at hex `68` and move to column `+1`. Control codes are shown by name. `SP` is a space and `DEL` is the delete control. Values above `7F` are outside ASCII. An encoded Unicode character can use more than one byte, as in [Write a report using escape sequences](write-a-report-with-escape-sequences.md).

```text
Base (hex / decimal)   +0   +1   +2   +3   +4   +5   +6   +7
 00 /   0            NUL  SOH  STX  ETX  EOT  ENQ  ACK  BEL
 08 /   8             BS   HT   LF   VT   FF   CR   SO   SI
 10 /  16            DLE  DC1  DC2  DC3  DC4  NAK  SYN  ETB
 18 /  24            CAN   EM  SUB  ESC   FS   GS   RS   US
 20 /  32             SP    !    "    #    $    %    &    '
 28 /  40              (    )    *    +    ,    -    .    /
 30 /  48              0    1    2    3    4    5    6    7
 38 /  56              8    9    :    ;    <    =    >    ?
 40 /  64              @    A    B    C    D    E    F    G
 48 /  72              H    I    J    K    L    M    N    O
 50 /  80              P    Q    R    S    T    U    V    W
 58 /  88              X    Y    Z    [    \    ]    ^    _
 60 /  96              `    a    b    c    d    e    f    g
 68 / 104              h    i    j    k    l    m    n    o
 70 / 112              p    q    r    s    t    u    v    w
 78 / 120              x    y    z    {    |    }    ~  DEL
```

## Exercise and explanation

Change `hold: import` to `hold: verify` and rebuild. The first byte becomes hexadecimal `76`, the code for `v`. Then change the row to `pass: keep on hold: verify`. The report should show no matching line, because `"hold: "` appears after the start of the row. Use [Keep status labels in a table](keep-status-labels-in-a-table.md) to practise filling a row by index.

<details><summary>Compare the operation in other languages</summary>

Read the number 69 written in hexadecimal. It has the decimal value 105. The number is the same even when a terminal uses a different display encoding.

**Pseudocode:**

```text
return six times sixteen plus nine
```

**C:**

```c
int sample(void)
{
    return 0x69;
}
```

**Java:**

```java
static int sample() {
    return 0x69;
}
```

**Umicom C:**

```c
int main(void)
{
    return 0x69;
}
```

**Python:**

```python
def sample():
    return 0x69
```

**x86-64 Assembly (GNU syntax, System V ABI):**

This function takes no arguments. The result is in `eax`.

```asm
.text
.globl sample
sample:
    movl $0x69, %eax
    ret
```

</details>

[Previous · Total checks in a two-dimensional grid](total-checks-in-a-grid.md) · [Companion contents](report-data-practice.md) · [Next · Write and compare binary report bytes](write-and-compare-binary-report-bytes.md)
