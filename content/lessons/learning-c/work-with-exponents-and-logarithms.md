<!--
Umicom Bits2Banking
File: content/lessons/learning-c/work-with-exponents-and-logarithms.md

PURPOSE:
Use natural and base-ten logarithms and evaluate a small calibration polynomial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Work with exponents and logarithms

An instrumentation display may need to show readings that cover several
orders of magnitude. Base-ten logarithms make powers of ten easy to compare.
This exercise also shows a natural logarithm and a small calibration formula.

## 1. Read the operations

- `log(x)` gives the natural logarithm of a positive value.
- `exp(x)` gives `e` raised to that power. In this example `exp(log(8.0))`
  gives a value close to eight.
- `log10(x)` gives the base-ten logarithm. Three powers of ten make 1,000,
  so `log10(1000.0)` gives 3.

Check input ranges before calling these functions with data from a user
or file. The logarithms here start with fixed positive values.

## 2. Save the example

Save as `scale_readings.c`.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/scale_readings.c
 *
 * PURPOSE:
 *   Use natural and base-ten logarithms and evaluate a small calibration polynomial.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <math.h>
#include <stdio.h>

int main(void)
{
    double ratio = 8.0;
    double signal = 1000.0;
    double sample = 2.0;
    double natural = log(ratio);
    double calibrated = (2.0 * sample + 3.0) * sample + 1.0;

    printf("Natural log of %.1f: %.3f\n", ratio, natural);
    printf("Recover the ratio: %.1f\n", exp(natural));
    printf("Base-ten log of %.1f: %.1f\n", signal, log10(signal));
    printf("Calibration at %.1f: %.1f\n", sample, calibrated);
    return 0;
}
```

The calibration expression is `2x² + 3x + 1`. Group it as
`(2x + 3)x + 1` and follow the operations from left to right. For an input
of two, the grouped expression gives 15. A function called `poly`
appears in some older environments. It is not part of the C standard
library. The explicit expression works with ordinary standard C.

## 3. Build and run

PowerShell:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic scale_readings.c -o scale_readings.exe
.\scale_readings.exe
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic scale_readings.c -lm -o scale_readings
./scale_readings
```

Expected terminal output (mock-up):

```text
Natural log of 8.0: 2.079
Recover the ratio: 8.0
Base-ten log of 1000.0: 3.0
Calibration at 2.0: 15.0
```

## Check two calculations separately

The logarithm and the calibration use different inputs. Changing just one input helps you see which lines depend on it.

1. Set `signal` to `100.0` and rebuild. Count the factors of ten in 100.
2. Leave that value alone and change `sample` to `3.0`.
3. Read the inside of the parentheses first. Continue with the multiplication outside them.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Calculation trace · sample 3</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">2 × 3 + 3 = 9
9 × 3 + 1 = 28

Base-ten log of 100.0: 2.0
Calibration at 3.0: 28.0</pre></figure>

The logarithm asks which power of ten gives 100. The calibration uses the measured sample twice. Neither expression reads `ratio`.

### Try it yourself

Change only `ratio` to `1.0`. Predict the first two results.

<details markdown="1">
<summary>Check your answer</summary>

The natural logarithm is 0.000. Raising the base of the natural logarithm to power zero gives 1, so the recovered ratio displays as 1.0. Use positive inputs for this logarithm exercise.

</details>

## Exercise and explanation

Set `signal` to 100.0 and `sample` to 3.0. The base-ten logarithm becomes
2.0. The calibration becomes `(6 + 3) × 3 + 1`, so it displays 28.0.

<details><summary>Compare the same operation in other languages</summary>

These examples show the part of the program that makes the decision or calculation. In the x86-64 System V example, the function returns the result in `eax`. The Umicom C examples return it from `main`.

**Pseudocode:**

```text
calibrated = (2 * 2 + 3) * 2 + 1
```

**C:**

```c
int calibrated = (2 * 2 + 3) * 2 + 1;
```

**Java:**

```java
int calibrated = (2 * 2 + 3) * 2 + 1;
```

**Umicom C:**

```c
int main(void) { return (2 * 2 + 3) * 2 + 1; }
```

**Python:**

```python
calibrated = (2 * 2 + 3) * 2 + 1
```

**x86-64 Assembly (GNU syntax):**

```asm
.text
.globl compare_result
compare_result:
    movl $2, %eax
    addl %eax, %eax
    addl $3, %eax
    addl %eax, %eax
    incl %eax
    ret
```

Result: 15 for the fixed sample.

</details>

[Previous · Calculate with angles](calculate-with-angles.md) · [Course contents](index.md) · [Next · Trace a recursive function](trace-a-recursive-function.md)
