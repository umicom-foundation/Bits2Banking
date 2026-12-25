<!--
Umicom Bits2Banking
File: content/lessons/learning-c/measure-magnitudes-and-distances.md

PURPOSE:
Compare integer and floating-point magnitudes and find the length of a diagonal.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Measure magnitudes and distances

A chart marker moves three grid units across and four down. The distance
between its start and end points is five grid units. This lesson uses
`hypot` to find that distance and separates it from the sign of a reading.

## 1. Choose a function by the input type

| Input | Function | Example result |
| --- | --- | --- |
| `int` | `abs` from `<stdlib.h>` | `abs(-3)` gives 3 |
| `long` | `labs` from `<stdlib.h>` | `labs(-120L)` gives 120 |
| `double` | `fabs` from `<math.h>` | `fabs(-1.25)` gives 1.25 |
| Nonnegative `double` | `sqrt` from `<math.h>` | `sqrt(25.0)` gives 5.0 |
| Two `double` components | `hypot` from `<math.h>` | `hypot(3.0, 4.0)` gives 5.0 |

Keep the signs if you need to know direction. Use the magnitude when
you only need size. For `abs` and `labs`, the positive answer must fit
the result type. The most negative signed value can fail that rule.

## 2. Build the example

Save as `measure_distance.c`.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/measure_distance.c
 *
 * PURPOSE:
 *   Compare integer and floating-point magnitudes and find the length of a diagonal.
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
#include <stdlib.h>

int main(void)
{
    int difference = -3;
    long offset = -120L;
    double correction = -1.25;
    double across = 3.0;
    double down = 4.0;

    printf("Difference magnitude: %d\n", abs(difference));
    printf("Offset magnitude: %ld\n", labs(offset));
    printf("Correction magnitude: %.2f\n", fabs(correction));
    printf("Diagonal with hypot: %.2f\n", hypot(across, down));
    printf("Square root of 25: %.2f\n", sqrt(25.0));
    return 0;
}
```

PowerShell:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic measure_distance.c -o measure_distance.exe
.\measure_distance.exe
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic measure_distance.c -lm -o measure_distance
./measure_distance
```

Expected terminal output (mock-up):

```text
Difference magnitude: 3
Offset magnitude: 120
Correction magnitude: 1.25
Diagonal with hypot: 5.00
Square root of 25: 5.00
```

`hypot` represents the diagonal of a right-angled triangle. For small
values like these, you can check it on paper. Square three and four,
add 9 and 16, then find the square root of 25. In a program, `hypot`
also avoids intermediate range problems that can arise from
squaring large values yourself. The final result still has to fit.

## Check the distance independently

The signs tell you which way you moved. The length of the diagonal tells you how far apart the endpoints are.

1. Change `across` to `-3.0` and leave `down` at `4.0`.
2. On paper, multiply each value by itself. Add the two products.
3. Run the program. Compare the result from `hypot` with the square root of your sum.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Working · perpendicular distances</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">(-3) × (-3) =  9
   4 × 4    = 16
         sum  25
    distance   5.00</pre></figure>

The sign of the horizontal change reversed. The distance stayed the same. The separate `sqrt(25.0)` line uses a fixed number.

### Try it yourself

Use 6.0 and 8.0. Should both output lines now change?

<details markdown="1">
<summary>Check your answer</summary>

Only the result of `hypot` changes to 10.00. The square root still uses 25.0. Replace that fixed argument with `across * across + down * down` to check these small values. Prefer `hypot` for the general calculation.

</details>

## Exercise and explanation

Change the two grid distances to 5.0 and 12.0. The diagonal becomes
13.00. The last line still displays 5.00 because it takes the square root
of a separate, fixed number.

<details><summary>Compare the same operation in other languages</summary>

These examples show the part of the program that makes the decision or calculation. In the x86-64 System V example, the function returns the result in `eax`. The Umicom C examples return it from `main`.

**Pseudocode:**

```text
distance = square root of (3 squared + 4 squared)
```

**C:**

```c
double distance = hypot(3.0, 4.0);
```

**Java:**

```java
double distance = Math.hypot(3.0, 4.0);
```

**Umicom C:**

```c
int main(void) { return 3 * 3 + 4 * 4; }
```

**Python:**

```python
from math import hypot
distance = hypot(3, 4)
```

**x86-64 Assembly (GNU syntax):**

```asm
.text
.globl compare_result
compare_result:
    movl $25, %eax
    ret
```

Result: 5 grid units. The integer examples return 25, the squared distance before the square root.

</details>

[Previous · Choose a standard-library header](choose-a-standard-library-header.md) · [Course contents](index.md) · [Next · Calculate with angles](calculate-with-angles.md)
