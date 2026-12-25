<!--
Umicom Bits2Banking
File: content/lessons/learning-c/workshops/division-and-conversion.md

PURPOSE:
Practise C topics 12–13, 16, 23, 29 with a worked example and guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->
# Why did the average lose its decimal places?

[C topic guide](outline.md) · Topics 12–13, 16, 23, 29

The total is 22 and you have three measurements. Your calculator gives 7.333… but the program prints 7.00. Why did the decimal part disappear when you used a `double` for the answer?

A **constant** is a value you intend to keep fixed. In `const int count = 3;` the compiler will reject a later assignment to `count`. An **expression** combines values and operations to give you a result.

In a division, look at the types on both sides of the slash. Two integers give an integer quotient, truncated towards zero. Convert one operand to `double` before dividing if you need the fractional part.

## Type the program

In your practice folder, create `division.c`. Type the program and save the file. If you need a compiler, follow [Set up the C tools](../foundations/01-set-up-the-c-tools.md).

```c
#include <stdio.h>

int main(void)
{
    const int count = 3;
    int total = 22;
    double first = total / count;
    double second = (double)total / count;

    printf("Whole quotient: %d\n", total / count);
    printf("Remainder: %d\n", total % count);
    printf("First mean: %.2f\n", first);
    printf("Second mean: %.2f\n", second);
    return 0;
}
```

[Open division.c](../../../labs/native/c-outline/division.c)

## Build and run

Open a terminal in the folder where you saved `division.c`. Choose one set of commands. If the first command reports an error, correct it before running the second.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra division.c -o division.exe
.\division.exe
```

**Bash on Linux, macOS or Raspberry Pi OS**

```bash
cc -std=c17 -Wall -Wextra division.c -o division
./division
```

## Follow the result

1. Work out how many complete groups of three fit in 22. Multiply that answer by three and subtract from 22.
2. Check the first assignment. The division produces 7. Storing that value in a `double` gives 7.0.
3. Look at the cast `(double)total`. This time the division uses floating point. The `.2` in the format rounds the displayed answer to two decimal places.

<figure style="margin:1.3em 0;border:1px solid #456078;border-radius:9px;overflow:hidden;background:#102033"><figcaption style="padding:.65em 1em;background:#1b364f;color:#f4faff;text-align:left;font-style:normal"><strong>Terminal</strong> · mock-up</figcaption><pre style="color:#cefae8;background:#102033;line-height:1.55;overflow-x:auto;white-space:pre;margin:0;padding:1em;border:none;text-align:left">Whole quotient: 7
Remainder: 1
First mean: 7.00
Second mean: 7.33</pre></figure>

Multiply the quotient by the divisor and add the remainder. Here `7 * 3 + 1` gives you the original 22. The remainder is a whole unit left over. It is not the fractional part of the mean.

### If your result is different

If both means show 7.00, check where you wrote the cast. In `(double)(total / count)` the inner brackets make the integer division happen first. Keep the divisor nonzero.

## Practise

**1.** Use a total of 21. Why can that input hide the error?

<details markdown="1"><summary>Check your answer</summary>

<p>Both calculations give 7.00 because 21 divides evenly. Use a total with a remainder to test the difference.</p>

</details>

**2.** Try `-22`. What signs do the integer results have?

<details markdown="1"><summary>Check your answer</summary>

<p>The quotient is -7 and the remainder is -1. Substituting gives <code>(-7 * 3) + (-1)</code>, which is -22.</p>

</details>

[Previous · How big is an int on this computer?](measure-c-types.md) · [All 120 topics](outline.md) · [Next workshop · Read three numbers with scanf](read-three-numbers.md)
