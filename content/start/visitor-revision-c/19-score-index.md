<!--
Umicom Bits2Banking
File: content/start/visitor-revision-c/19-score-index.md

PURPOSE:
Read the implicit values of enumeration constants and separate a position from a count.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does an enum name an array position?

**Defined data types, typedef, enums and structures** · Step 3 of 8 · [Video script 903](../../videos/scripts/meet-umicom/903-score-index.md)

When you see `scores[1]`, you have to remember that C counts positions from zero. Let’s give that position the name `SECOND`. Then we’ll check what happens if someone uses the number of scores as a position.

## 1. Read the names in order

An **enumeration** is an integer type with named constants. In this example `score_index` is the tag, or identifying name, of the enumeration. Use the full spelling `enum score_index` when declaring a variable of that type.

```c
enum score_index { FIRST, SECOND, THIRD, SCORE_COUNT };
```

Each name inside the braces is an **enumerator**. With no values written explicitly, the first is zero. Each following name has the preceding value plus one.

![FIRST, SECOND and THIRD name indices 0, 1 and 2. They select 72, 73 and 33.](../../assets/illustrations/c-defined-types/score-index-step.svg)

The three array positions are 0, 1 and 2. We put `SCORE_COUNT` last so that it has the value 3. It tells us the length. There’s no fourth element.

## 2. Write the selection

In the [same folder](17-score-types.md), create `score_index.c`. Keep the type alias from the last lesson in this file too. These small programs are compiled separately.

[Open score_index.c](../../labs/native/score-types/score_index.c)

```c
#include <stdio.h>

typedef int Score;
enum score_index { FIRST, SECOND, THIRD, SCORE_COUNT };

int main(void)
{
    const Score scores[SCORE_COUNT] = {72, 73, 33};
    enum score_index selected = SECOND;

    printf("Indices = %d, %d, %d\n", FIRST, SECOND, THIRD);
    printf("Count = %d\n", SCORE_COUNT);
    if (selected == FIRST || selected == SECOND || selected == THIRD) {
        printf("Selected = %d\n", scores[selected]);
    } else {
        puts("No score at that position");
    }
    return 0;
}
```

`const` keeps the example from changing a score. The comparisons use `==` for equality. The operator `||` means “or”. We read the array only if `selected` matches one of the three positions. Giving a variable an enumeration type doesn’t perform this check for us.

## 3. Compare the count and the index

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra score_index.c -o score_index.exe
.\score_index.exe
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra score_index.c -o score_index
./score_index
```

![The last index is 2. The count is 3. SECOND selects the score 73.](../../assets/illustrations/c-defined-types/score-index-result.svg)

The program prints the three indices, the count and the selected score. Notice that `SECOND` has the value 1 while `scores[SECOND]` has the value 73. The first tells us **where**. The second tells us **what’s there**.

## 4. Try the boundary safely

Change only the initial value of `selected`. Compile and run after each edit.

| Selection | Expected last line |
| --- | --- |
| `FIRST` | `Selected = 72` |
| `THIRD` | `Selected = 33` |
| `SCORE_COUNT` | `No score at that position` |

Leave the check in place. If the last choice tries to display a score, check the condition before running again. Never read `scores[3]` from this three-element array.

Restore `SECOND`. If you give an enumerator an explicit value later, the following values continue from it. This particular count depends on positions starting at zero with no gaps.

[Previous](18-score-alias.md) · [Calculations, loops, arrays and files in C](index.md) · [Next](20-mean-status.md)
