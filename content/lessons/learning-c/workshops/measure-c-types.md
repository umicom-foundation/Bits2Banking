<!--
Umicom Bits2Banking
File: content/lessons/learning-c/workshops/measure-c-types.md

PURPOSE:
Practise C topics 11 with a worked example and guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->
# How big is an int on this computer?

[C topic guide](outline.md) · Topics 11

How much space should you reserve for an integer? You can ask the compiler that will build your program. A byte is the amount of storage occupied by one `char`. The number of bits in that byte is available as `CHAR_BIT`.

<div style="overflow-x:auto"><table style="border-collapse:collapse;width:100%"><thead><tr><th style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top" scope="col">Type</th><th style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top" scope="col">Use in this course</th><th style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top" scope="col">What to inspect</th></tr></thead><tbody><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>char</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">A single code unit in a string</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>CHAR_MIN</code> and <code>CHAR_MAX</code></td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>int</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">A whole number such as a count</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>INT_MIN</code> and <code>INT_MAX</code></td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>float</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">A measurement</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>FLT_MIN</code> and <code>FLT_MAX</code></td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>double</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">A mean with more working precision on typical machines</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>DBL_MIN</code> and <code>DBL_MAX</code></td></tr></tbody></table></div>

A **range** tells you how small or large a value can be. **Precision** describes how closely a value can be represented. Two numbers can both fit within the range yet round to the same stored value.

## Type the program

In your practice folder, create `limits.c`. Type the program and save the file. If you need a compiler, follow [Set up the C tools](../foundations/01-set-up-the-c-tools.md).

```c
#include <float.h>
#include <limits.h>
#include <stdio.h>

int main(void)
{
    printf("Bits in a byte: %d\n", CHAR_BIT);
    printf("char   %zu byte:  %d to %d\n", sizeof(char), CHAR_MIN, CHAR_MAX);
    printf("int    %zu bytes: %d to %d\n", sizeof(int), INT_MIN, INT_MAX);
    printf("float  %zu bytes: %.2e to %.2e\n", sizeof(float), FLT_MIN, FLT_MAX);
    printf("double %zu bytes: %.2e to %.2e\n", sizeof(double), DBL_MIN, DBL_MAX);
    return 0;
}
```

[Open limits.c](../../../labs/native/c-outline/limits.c)

## Build and run

Open a terminal in the folder where you saved `limits.c`. Choose one set of commands. If the first command reports an error, correct it before running the second.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra limits.c -o limits.exe
.\limits.exe
```

**Bash on Linux, macOS or Raspberry Pi OS**

```bash
cc -std=c17 -Wall -Wextra limits.c -o limits
./limits
```

## Follow the result

1. Match each `sizeof` to its `%zu`. That field prints a byte count of type `size_t`.
2. Read the two integer endpoints. A plain `char` can be signed or unsigned on your system.
3. Look at `1.18e-38`. The exponent means roughly 1.18 times ten to the power of minus 38.

<figure style="margin:1.3em 0;border:1px solid #456078;border-radius:9px;overflow:hidden;background:#102033"><figcaption style="padding:.65em 1em;background:#1b364f;color:#f4faff;text-align:left;font-style:normal"><strong>One typical desktop build</strong> · mock-up</figcaption><pre style="color:#cefae8;background:#102033;line-height:1.55;overflow-x:auto;white-space:pre;margin:0;padding:1em;border:none;text-align:left">Bits in a byte: 8
char   1 byte:  -128 to 127
int    4 bytes: -2147483648 to 2147483647
float  4 bytes: 1.18e-38 to 3.40e+38
double 8 bytes: 2.23e-308 to 1.80e+308</pre></figure>

The last two rows show positive normal minima and maximum finite values. Negative values and zero are possible. Some systems can also represent smaller positive values called subnormal numbers.

### If your result is different

Keep your own results if they differ. In particular, 0 to 255 can be the correct range for plain `char`. Check the headers if the compiler reports an unknown limit.

## Practise

**1.** With the displayed sizes, how many bytes does `double values[3]` occupy?

<details markdown="1"><summary>Check your answer</summary>

<p>Three elements of eight bytes occupy 24 bytes. Declare the array in <code>main</code> and print <code>sizeof values</code> with <code>%zu</code> to check your machine.</p>

</details>

**2.** Would `FLT_MIN` be a suitable starting value when looking for the largest of three negative measurements?

<details markdown="1"><summary>Check your answer</summary>

<p>No. It is positive. Initialise the running maximum from the first measurement instead.</p>

</details>

[Previous · Read a C program one statement at a time](read-a-statement.md) · [All 120 topics](outline.md) · [Next workshop · Why did the average lose its decimal places?](division-and-conversion.md)
