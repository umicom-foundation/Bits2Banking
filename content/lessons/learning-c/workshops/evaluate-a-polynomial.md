<!--
Umicom Bits2Banking
File: content/lessons/learning-c/workshops/evaluate-a-polynomial.md

PURPOSE:
Practise C topics 72 with a worked example and guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->
# Evaluate a polynomial without a special library

[C topic guide](outline.md) · Topics 72

Some older C examples call `poly(x, n, c)` to evaluate a polynomial. ISO C has no standard function with that name. You can work out the same answer with a loop, one multiplication and one addition per step.

## Start with the equation

Use `P(x) = 2x² + 3x + 4`. At `x = 5`, the separate terms are 50, 15 and 4. Keep their sum, 69, beside you as an independent check.

Arrange the coefficients in ascending order of power. Index zero holds the constant. The degree is 2 and there are three coefficients.

<div style="overflow-x:auto"><table style="border-collapse:collapse;width:100%"><thead><tr><th style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top" scope="col">Index</th><th style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top" scope="col">Value</th><th style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top" scope="col">Term</th></tr></thead><tbody><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">0</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">4</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Constant</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">1</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">3</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>3x</code></td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">2</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">2</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>2x²</code></td></tr></tbody></table></div>

Horner’s method rewrites the formula as `(2x + 3)x + 4`. Begin at the last coefficient and work towards index zero.

## Type the program

In your practice folder, create `polynomial.c`. Type the program and save the file. If you need a compiler, follow [Set up the C tools](../foundations/01-set-up-the-c-tools.md).

```c
#include <stdio.h>

static double evaluate(double x, size_t degree, const double c[])
{
    double value = c[degree];
    while (degree > 0) {
        --degree;
        value = value * x + c[degree];
    }
    return value;
}

int main(void)
{
    const double c[] = {4.0, 3.0, 2.0};
    const size_t count = sizeof c / sizeof c[0];
    printf("P(5) = %.0f\n", evaluate(5.0, count - 1, c));
    return 0;
}
```

[Open polynomial.c](../../../labs/native/c-outline/polynomial.c)

## Build and run

Open a terminal in the folder where you saved `polynomial.c`. Choose one set of commands. If the first command reports an error, correct it before running the second.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra polynomial.c -o polynomial.exe
.\polynomial.exe
```

**Bash on Linux, macOS or Raspberry Pi OS**

```bash
cc -std=c17 -Wall -Wextra polynomial.c -o polynomial
./polynomial
```

## Follow the result

1. Start with `c[2]`. The running value is 2.
2. Move to index 1. Multiply 2 by 5 and add 3 to get 13.
3. Move to index 0. Multiply 13 by 5 and add 4. Compare with the separate terms.

<figure style="margin:1.3em 0;border:1px solid #456078;border-radius:9px;overflow:hidden;background:#102033"><figcaption style="padding:.65em 1em;background:#1b364f;color:#f4faff;text-align:left;font-style:normal"><strong>Terminal</strong> · mock-up</figcaption><pre style="color:#cefae8;background:#102033;line-height:1.55;overflow-x:auto;white-space:pre;margin:0;padding:1em;border:none;text-align:left">P(5) = 69</pre></figure>

This function expects a nonempty array with at least `degree + 1` accessible elements. We calculate the degree where the array size is known. The loop checks for zero before subtracting from an unsigned value.

### If your result is different

If you get 117, check whether you entered `{2, 3, 4}`. That order represents `4x² + 3x + 2` here. Always check the coefficient order when reading older code.

## Practise

**1.** Change the argument and printed label to `P(0)`. Which coefficient survives?

<details markdown="1"><summary>Check your answer</summary>

<p>Each multiplication by zero clears the previous value. The last addition leaves the constant 4.</p>

</details>

**2.** Try a single coefficient `{8.0}`. How often does the loop execute?

<details markdown="1"><summary>Check your answer</summary>

<p>The degree is zero. The first value is 8 and there are no loop iterations.</p>

</details>

[Previous · Find a substring in an array of labels](search-labels.md) · [All 120 topics](outline.md) · [Next workshop · Which file owns the counter?](scope-and-lifetime.md)
