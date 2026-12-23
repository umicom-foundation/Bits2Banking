<!--
Umicom Bits2Banking
File: content/start/visitor-revision-c/23-copy-fraction.md

PURPOSE:
Trace structure assignment and update the second fraction independently.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does changing a copy change the original?

**Defined data types, typedef, enums and structures** · Step 7 of 8 · [Video script 907](../../videos/scripts/meet-umicom/907-copy-fraction.md)

After two scores the sum is 145 and the count is 2. We’d like to keep that fraction and work out the fraction after the third score arrives. If we change the second variable, what happens to the first one?

## 1. Write down the two stages

| Stage | Sum | Count | Fraction |
| --- | ---: | ---: | --- |
| 72 and 73 | 145 | 2 | 145/2 |
| Add 33 | 178 | 3 | 178/3 |

The last program [copied members individually](22-initialise-members.md). Here both variables have the same structure type. We can copy the whole value with `all_three = first_two;`.

![Both fractions begin at 145/2. The first stays at 145/2 and the copy changes to 178/3.](../../assets/illustrations/c-defined-types/copy-fraction-step.svg)

## 2. Make a separate copy

Create `copy_fraction.c` in the practice folder. The first declaration combines the structure definition and its alias. Read from `typedef struct fraction` down to the name after the closing brace. That last name, `Fraction`, is the alias.

[Open copy_fraction.c](../../labs/native/score-types/copy_fraction.c)

```c
#include <stdio.h>

typedef struct fraction {
    int numerator;
    int denominator;
} Fraction;

int main(void)
{
    Fraction first_two = { .numerator = 72 + 73, .denominator = 2 };
    Fraction all_three;
    all_three = first_two;

    all_three.numerator += 33;
    ++all_three.denominator;

    printf("First two = %d/%d\n", first_two.numerator, first_two.denominator);
    printf("All three = %d/%d\n", all_three.numerator, all_three.denominator);
    return 0;
}
```

Pause at the assignment. Both variables now hold 145 and 2. The operator `+=` adds 33 to the numerator in `all_three`. The prefix `++` increases its denominator by one. Neither line assigns anything to `first_two`.

## 3. Check both values

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra copy_fraction.c -o copy_fraction.exe
.\copy_fraction.exe
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra copy_fraction.c -o copy_fraction
./copy_fraction
```

![The first fraction stays at 145/2 while the second becomes 178/3.](../../assets/illustrations/c-defined-types/copy-fraction-result.svg)

If both lines show 178/3, look to the left of the dot in the two update statements and in the two `printf` calls. Did you update the intended variable? Are you printing a different variable on each line?

If the second line reads `178/2`, you’ve changed the total without updating the number of scores. Check the line starting with `++`.

## 4. Try copying in the other direction

In your practice copy add `first_two = all_three;` just before the two print statements. Recompile. Now both lines should display 178/3 because you explicitly assigned the updated value back. Keep the original program for comparison.

**What did we copy?** Each member here is an integer. Assigning the structure copies those two values. If a structure contains a pointer, copying that member copies the pointer value. Don’t assume it also duplicates the data it points to.

[Previous](22-initialise-members.md) · [Calculations, loops, arrays and files in C](index.md) · [Next](24-return-mean.md)
