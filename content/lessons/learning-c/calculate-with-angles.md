<!--
Umicom Bits2Banking
File: content/lessons/learning-c/calculate-with-angles.md

PURPOSE:
Calculate trigonometric values in radians and recover a displayed angle.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Calculate with angles

A drawing tool needs to place a short marker at a 30-degree angle. If
the marker is one unit long, its horizontal component is the cosine and
its vertical component is the sine. Tangent gives the slope for this
angle.

## 1. Convert degrees to radians

One full turn is 360 degrees or `2 × pi` radians. Multiply degrees by
`pi / 180` before calling the maths functions. To display degrees again,
multiply the radian result by `180 / pi`.

## 2. Save the program

Save as `measure_angle.c`.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/measure_angle.c
 *
 * PURPOSE:
 *   Calculate trigonometric values in radians and recover a displayed angle.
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
    double pi = acos(-1.0);
    double degrees = 30.0;
    double angle = degrees * pi / 180.0;

    double rise = sin(angle);
    double run = cos(angle);
    double slope = tan(angle);

    printf("Angle in radians: %.3f\n", angle);
    printf("Sine: %.3f\n", rise);
    printf("Cosine: %.3f\n", run);
    printf("Tangent: %.3f\n", slope);
    printf("From sine: %.1f degrees\n", asin(rise) * 180.0 / pi);
    printf("From cosine: %.1f degrees\n", acos(run) * 180.0 / pi);
    printf("From tangent: %.1f degrees\n", atan(slope) * 180.0 / pi);
    return 0;
}
```

`sin`, `cos` and `tan` take radians. `asin`, `acos` and `atan` return
radians. `asin` and `acos` take values from -1 to 1. Each inverse selects
a result from its own interval because several angles can give the
same value. The angle of 30 degrees lies in all three intervals used
here. Near 90 degrees, tangent is unsuitable for representing a
near-vertical direction.

## 3. Build and run

PowerShell:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic measure_angle.c -o measure_angle.exe
.\measure_angle.exe
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic measure_angle.c -lm -o measure_angle
./measure_angle
```

Expected terminal output (mock-up):

```text
Angle in radians: 0.524
Sine: 0.500
Cosine: 0.866
Tangent: 0.577
From sine: 30.0 degrees
From cosine: 30.0 degrees
From tangent: 30.0 degrees
```

The display rounds the values. Keep the original floating-point results
for calculations instead of reusing the printed numbers as inputs.

## Why can the inverse give another angle?

Change the angle from 30 to 150 degrees. The two angles are on opposite sides of the vertical direction.

1. Keep the conversion to radians. Build and run at 30 degrees, then again at 150.
2. Compare the rise first. Now compare the sign of the horizontal distance.
3. Read the angle recovered from the sine and the one recovered from the cosine.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Calculator · rounded values</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">Degrees       sin       cos
     30     0.500     0.866
    150     0.500    -0.866</pre></figure>

The same sine belongs to more than one angle. `asin` returns a value between −90 and 90 degrees after conversion. `acos` can return 150 degrees.

### Try it yourself

Which of the inverse functions in the program will return −30 degrees for this second run?

<details markdown="1">
<summary>Check your answer</summary>

The tangent is negative. `atan` returns the angle in its usual range between −90 and 90 degrees, so the displayed answer is −30.0. The original angle was 150 degrees.

</details>

## Exercise and explanation

Try 45 degrees. Sine and cosine should each display 0.707 and tangent
1.000. If the results look very different, check that you converted
degrees to radians before calling the functions.

<details><summary>Compare the same operation in other languages</summary>

These examples show the part of the program that makes the decision or calculation. In the x86-64 System V example, the function returns the result in `eax`. The Umicom C examples return it from `main`.

**Pseudocode:**

```text
half turn has 180 degrees; quarter turn is half of that
```

**C:**

```c
int quarter_turn = 180 / 2;
```

**Java:**

```java
int quarterTurn = 180 / 2;
```

**Umicom C:**

```c
int main(void) { return 180 / 2; }
```

**Python:**

```python
quarter_turn = 180 // 2
```

**x86-64 Assembly (GNU syntax):**

```asm
.text
.globl compare_result
compare_result:
    movl $180, %eax
    shrl $1, %eax
    ret
```

Result: 90 degrees. The complete C example uses the same half-turn relationship to convert degrees to and from radians.

</details>

[Previous · Measure magnitudes and distances](measure-magnitudes-and-distances.md) · [Course contents](index.md) · [Next · Work with exponents and logarithms](work-with-exponents-and-logarithms.md)
