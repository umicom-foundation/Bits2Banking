<!--
Umicom Bits2Banking
File: content/lessons/learning-c/workshops/format-a-report.md

PURPOSE:
Practise C topics 14, 22, 24–25 with a worked example and guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->
# Set the width and precision of a report

[C topic guide](outline.md) · Topics 14, 22, 24–25

In a text report the headings line up until one of the values takes more space than you allowed. Use vertical bars as guides so you can count the places reserved for each field.

## Read one format

In `%8.2f` the 8 is a minimum width, including the decimal point and any sign. The 2 asks for two digits after the point. A minus sign before the width moves the value to the left of its field.

<div style="overflow-x:auto"><table style="border-collapse:collapse;width:100%"><thead><tr><th style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top" scope="col">Value</th><th style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top" scope="col">Print with printf</th><th style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top" scope="col">Read with scanf</th></tr></thead><tbody><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>int</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>%d</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>%d</code> into <code>int *</code></td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>unsigned int</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>%u</code> or <code>%x</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>%u</code> or <code>%x</code> into <code>unsigned int *</code></td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>long</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>%ld</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>%ld</code> into <code>long *</code></td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>size_t</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>%zu</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>%zu</code> into <code>size_t *</code></td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>float</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>%f</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>%f</code> into <code>float *</code></td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>double</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>%f</code>, <code>%e</code> or <code>%g</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>%lf</code> into <code>double *</code></td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>long double</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>%Lf</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>%Lf</code> into <code>long double *</code></td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">One character</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>%c</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>%c</code> into <code>char *</code>, including whitespace</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">One word in <code>char label[8]</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>%s</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>%7s</code> into <code>label</code>, leaving room for the terminator</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">A literal per cent sign</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>%%</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>%%</code> matches a literal sign without an assignment</td></tr></tbody></table></div>

A field width on output is a minimum. A width for `%s` on input limits how many characters are read. A plain numeric input field also needs a representable result.

## Type the program

In your practice folder, create `fields.c`. Type the program and save the file. If you need a compiler, follow [Set up the C tools](../foundations/01-set-up-the-c-tools.md).

```c
#include <stdio.h>

int main(void)
{
    const char label[] = "Mean";
    double average = 7.5;
    printf("|%-8s|%8.2f|\n", label, average);
    printf("|%-8s|%8.2f|\n", "Total", 22.5);
    printf("|%-8s|%7u%%|\n", "Complete", 100U);
    return 0;
}
```

[Open fields.c](../../../labs/native/c-outline/fields.c)

## Build and run

Open a terminal in the folder where you saved `fields.c`. Choose one set of commands. If the first command reports an error, correct it before running the second.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra fields.c -o fields.exe
.\fields.exe
```

**Bash on Linux, macOS or Raspberry Pi OS**

```bash
cc -std=c17 -Wall -Wextra fields.c -o fields
./fields
```

## Follow the result

1. Read the first row. Count four letters in Mean and four spaces after it.
2. Compare the position of 7.50 with 22.50. Each number ends immediately before the right-hand bar.
3. Find the two per cent signs after `%7u`. Together they print one character.

<figure style="margin:1.3em 0;border:1px solid #456078;border-radius:9px;overflow:hidden;background:#102033"><figcaption style="padding:.65em 1em;background:#1b364f;color:#f4faff;text-align:left;font-style:normal"><strong>Terminal</strong> · mock-up</figcaption><pre style="color:#cefae8;background:#102033;line-height:1.55;overflow-x:auto;white-space:pre;margin:0;padding:1em;border:none;text-align:left">|Mean    |    7.50|
|Total   |   22.50|
|Complete|    100%|</pre></figure>

The number 100 uses three of the seven places for the unsigned value. Four spaces and a literal per cent sign complete the eight-character column.

### If your result is different

If `%s` prints unwanted bytes, check that the text ends with a zero character. If numbers look wrong, compare each format field with the argument beside it. Keep compiler warnings on.

## Practise

**1.** Replace `"Mean"` with `"Mean time"`. Where does the middle bar go?

<details markdown="1"><summary>Check your answer</summary>

<p>It moves one place right because the label needs nine places. To display at most eight bytes of this ASCII label, try <code>%-8.8s</code>.</p>

</details>

**2.** Use `%08.2f` for the first number. What fills the unused places?

<details markdown="1"><summary>Check your answer</summary>

<p>Zero padding gives <code>00007.50</code>. It does not change the stored value.</p>

</details>

[Previous · Read three numbers with scanf](read-three-numbers.md) · [All 120 topics](outline.md) · [Next workshop · Follow a calculation through GCC and Clang](inside-the-compiler.md)
