<!--
Umicom Bits2Banking
File: content/start/visitor-revision-c/22-initialise-members.md

PURPOSE:
Use a structure alias and designated initialisers, then examine an omitted member.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we set structure members by name?

**Defined data types, typedef, enums and structures** · Step 6 of 8 · [Video script 906](../../videos/scripts/meet-umicom/906-initialise-members.md)

Look at `178` and `3`. Both are integers, so the compiler can’t tell you if you accidentally put them in the wrong order. Let’s name the member beside each value when we create the fraction.

## 1. Give the structure type a shorter name

Start with the declaration from [the fraction program](21-fraction.md). Immediately below it, add this line.

```c
typedef struct fraction Fraction;
```

`struct fraction` and `Fraction` now name the same type. The capital F helps us recognise the alias in this example. The variable will have its own name, such as `complete`.

![The complete fraction names both members. The partial initialiser names only the numerator.](../../assets/illustrations/c-defined-types/initialise-members-step.svg)

The expression `.denominator = 3` inside the braces is a **designated initialiser**. It tells C which member receives the 3. We can write the denominator first even though the structure declaration lists it second.

## 2. Compare two initialisers

Create `initialise.c`. Save it beside `fraction.c` and keep both programs.

[Open initialise.c](../../labs/native/score-types/initialise.c)

```c
#include <stdio.h>

struct fraction {
    int numerator;
    int denominator;
};
typedef struct fraction Fraction;

int main(void)
{
    Fraction complete = {
        .denominator = 3,
        .numerator = 72 + 73 + 33
    };
    Fraction partial = { .numerator = complete.numerator };

    printf("Complete = %d/%d\n", complete.numerator, complete.denominator);
    printf("Omitted denominator = %d\n", partial.denominator);
    if (partial.denominator == 0) {
        puts("Cannot divide by zero");
    }
    return 0;
}
```

The second declaration supplies only the numerator. Before running it, decide which value you expect to see for `partial.denominator`. Do you think it will copy the 3 from `complete`?

## 3. Check what C supplied

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra initialise.c -o initialise.exe
.\initialise.exe
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra initialise.c -o initialise
./initialise
```

![The complete fraction is 178/3. The missing denominator is zero and division is refused.](../../assets/illustrations/c-defined-types/initialise-members-result.svg)

In a brace-enclosed initialiser, C supplies a zero value for an omitted integer member. The expression `complete.numerator` copies just that member. It doesn’t copy the whole fraction.

Compare this with a local declaration such as `Fraction partial;` inside `main` with no initialiser. Those integer members have indeterminate values. Assign them before reading them. Don’t print an uninitialised member to see what happens.

## 4. Finish the second fraction

Replace the declaration of `partial` in your practice copy with the following lines.

```c
Fraction partial = {
    .numerator = complete.numerator,
    .denominator = complete.denominator
};
```

Change the label `Omitted denominator` to `Copied denominator`. Compile and run again. Expect `Copied denominator = 3` and no warning from the program about division by zero.

If the compiler says there is no such member, compare the text after each dot with the structure declaration. The next step copies both members with one assignment.

[Previous](21-fraction.md) · [Calculations, loops, arrays and files in C](index.md) · [Next](23-copy-fraction.md)
