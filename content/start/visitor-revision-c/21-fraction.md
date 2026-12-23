<!--
Umicom Bits2Banking
File: content/start/visitor-revision-c/21-fraction.md

PURPOSE:
Declare a structure and select its two integer members with the dot operator.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can we keep the fraction 178/3?

**Defined data types, typedef, enums and structures** · Step 5 of 8 · [Video script 905](../../videos/scripts/meet-umicom/905-fraction.md)

If I give you the answer `59.33`, can you recover the original sum by multiplying it by three? You get 177.99. We rounded the number for display. We can keep the exact fraction by saving the two whole numbers that describe it.

## 1. Describe a fraction

The number above the line is the **numerator**. Here it’s the sum of the scores, 178. The number below the line is the **denominator**. Here it’s the count, 3.

![The numerator 178 and denominator 3 belong to the same struct fraction object named mean.](../../assets/illustrations/c-defined-types/fraction-step.svg)

A **structure** groups related values in one object. Each named part is called a **member**. The structure below describes two members, both of type `int`. Other structures can combine members of different types.

```c
struct fraction {
    int numerator;
    int denominator;
};
```

`fraction` is the structure tag. The semicolon after the closing brace ends the declaration. We’ve described what a fraction contains. We haven’t created a variable to hold one yet.

## 2. Create and fill the variable

Save this program as `fraction.c` in your [practice folder](17-score-types.md).

[Open fraction.c](../../labs/native/score-types/fraction.c)

```c
#include <stdio.h>

struct fraction {
    int numerator;
    int denominator;
};

int main(void)
{
    struct fraction mean;
    mean.numerator = 72 + 73 + 33;
    mean.denominator = 3;

    if (mean.denominator == 0) {
        puts("No scores");
        return 0;
    }
    printf("Fraction = %d/%d\n", mean.numerator, mean.denominator);
    printf("Decimal = %.2f\n", (double)mean.numerator / mean.denominator);
    return 0;
}
```

Read `struct fraction mean;` in two parts. The type is `struct fraction` and the variable is `mean`. The **dot operator** selects a member of that variable. So `mean.numerator` means the numerator belonging to `mean`. Assign both members before reading them.

## 3. Display the fraction and the decimal

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra fraction.c -o fraction.exe
.\fraction.exe
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra fraction.c -o fraction
./fraction
```

![The original fraction 178/3 appears above the rounded decimal 59.33.](../../assets/illustrations/c-defined-types/fraction-result.svg)

Compare the two uses of `/`. Inside the first format string it’s a character to print between two integers. In the second call it’s an operator that divides two values. The cast `(double)` converts the numerator before the division, so the fractional part is kept. Review [integer division](01-revise-orders.md) if the decimal result surprises you.

If your compiler reports a missing semicolon near `main`, also check the line just above it. A structure declaration ends in `};`.

## 4. Check the denominator

Change `mean.denominator = 3;` to `mean.denominator = 0;`. Save the file, compile and run again. The program should print `No scores` and finish before either `printf`. Restore 3 when you’ve checked the result.

The type can hold any two `int` values. Naming a member `denominator` doesn’t prevent zero. It’s still the program’s job to check before dividing.

[Previous](20-mean-status.md) · [Calculations, loops, arrays and files in C](index.md) · [Next](22-initialise-members.md)
