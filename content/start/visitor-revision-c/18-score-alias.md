<!--
Umicom Bits2Banking
File: content/start/visitor-revision-c/18-score-alias.md

PURPOSE:
Give int the name Score and distinguish a type name from a variable.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What does typedef give us?

**Defined data types, typedef, enums and structures** · Step 2 of 8 · [Video script 902](../../videos/scripts/meet-umicom/902-score-alias.md)

Read `int index = 1;` alongside `int selected = scores[index];`. One integer tells us where to look. The other holds the score we found. How could we make that distinction easier to see in the code?

## 1. Recognise a type name

Look at these two declarations.

```c
typedef int Score;
Score selected;
```

The keyword `typedef` makes `Score` another name for `int`. The first declaration gives us a name for a type. The second declares a variable called `selected`. No score has been assigned to that variable yet.

![Score is another name for int. The variable selected receives the score at index one.](../../assets/illustrations/c-defined-types/score-alias-step.svg)

Read `typedef int Score;` aloud as “I’ll use the name Score for an int.” A second name for the same type is called an **alias**. Uppercase and lowercase letters matter in C. `Score` and `score` are different names.

## 2. Select the middle score

Return to your [practice folder](17-score-types.md). Create `score_alias.c`. This example gives `selected` a value as soon as it’s declared.

[Open score_alias.c](../../labs/native/score-types/score_alias.c)

```c
#include <stdio.h>

typedef int Score;

int main(void)
{
    Score scores[] = {72, 73, 33};
    int index = 1;
    Score selected = scores[index];
    int original = selected;

    printf("Selected = %d\n", selected);
    printf("As int   = %d\n", original);
    printf("Same size = %s\n", sizeof(Score) == sizeof(int) ? "yes" : "no");
    return 0;
}
```

Trace the array from the left. Position zero contains 72, position one contains 73 and position two contains 33. At `index = 1` the program copies 73 into `selected`. The next line copies that value into an ordinary `int`.

## 3. Check what changed

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra score_alias.c -o score_alias.exe
.\score_alias.exe
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra score_alias.c -o score_alias
./score_alias
```

![Selected and original both contain 73. The alias and int have the same size.](../../assets/illustrations/c-defined-types/score-alias-result.svg)

`sizeof` tells you how many bytes a type or object occupies. The last line compares the sizes. The `?` and `:` select `"yes"` when the comparison is true and `"no"` otherwise. We don’t need to assume how many bytes an `int` occupies on your machine.

Both values print as `73`. An alias for `int` works with the same `%d` conversion. Equal size alone wouldn’t prove two types were the same. Here we know they’re the same because of the declaration.

## 4. Test the name

1. Replace `Score selected` with `int selected`. Leave the rest of that line unchanged.
2. Save, compile and run again. All three lines should be identical to the earlier output.
3. Change it back. If you see `unknown type name`, check the spelling and make sure the compiler reaches the typedef before it reaches the first use of `Score`.

**Would `typedef` stop you using a score as an index?** No. Both still have type `int`. The alias helps us read the program. We need a separate check before using a value as an array index.

[Previous](17-score-types.md) · [Calculations, loops, arrays and files in C](index.md) · [Next](19-score-index.md)
