<!--
Umicom Bits2Banking
File: content/start/visitor-revision-c/17-score-types.md

PURPOSE:
Read a declaration and recognise the standard type used by sizeof.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where does the type name size_t come from?

**Defined data types, typedef, enums and structures** · Step 1 of 8 · [Video script 901](../../videos/scripts/meet-umicom/901-score-types.md)

Look at the [header used to build the mean library](09-mean-header.md). We’ve been writing `size_t count` for several lessons. Where did the name `size_t` come from? We never declared a variable with that name.

## 1. Find the type and the variable

A **type** tells C what kind of value an expression has and which operations make sense for it. In `int score = 72;`, the type is `int`, the variable is `score` and its starting value is `72`. Now read `size_t count` the same way.

![The standard header provides size_t. The count comes from dividing two sizes.](../../assets/illustrations/c-defined-types/score-types-step.svg)

`count` is the variable. `size_t` is the name of an unsigned integer type defined by the C implementation. “Unsigned” means its values start at zero and don’t include negative numbers. The standard header `<stddef.h>` provides that name. `<stdio.h>` also provides it. We’ll include `<stddef.h>` explicitly so you can see which header to use even in a file that doesn’t print anything.

| What we need to describe | What C provides |
| --- | --- |
| A whole number or a number with a fractional part | Built-in types such as `int` and `double` |
| A familiar name for an existing type | An alias declared with `typedef`, as we’ll do for a score |
| A choice between named states | An enumeration defined with `enum` |
| Several related values in one object | A structure defined with `struct` |

## 2. Open a new practice folder

Use the [editor and GCC setup guide](../visitor-recovery-c/00-practice.md) if you haven’t installed a compiler. Keep your earlier files. Open PowerShell on Windows or Bash on Linux. Enter one line at a time. If `score-types` already exists, choose another empty folder.

**PowerShell**

```powershell
Set-Location $HOME
New-Item -ItemType Directory -Name score-types
Set-Location .\score-types
gcc --version
```

**Bash**

```bash
cd "$HOME"
mkdir score-types
cd score-types
gcc --version
```

If GCC doesn’t display its version, return to the setup guide. On Windows it shows both the missing command and how to find an installed compiler. Open your new folder in the editor.

## 3. Count the scores and calculate the mean

Save the following program as `score_types.c`. Check that the editor hasn’t added `.txt`.

[Open score_types.c](../../labs/native/score-types/score_types.c)

```c
#include <stddef.h>
#include <stdio.h>

int main(void)
{
    const int scores[] = {72, 73, 33};
    size_t count = sizeof scores / sizeof scores[0];
    double sum = 0.0;

    for (size_t i = 0; i < count; ++i) {
        sum += scores[i];
    }
    printf("Count = %zu\n", count);
    printf("Mean = %.2f\n", sum / count);
    return 0;
}
```

In `const int scores[]`, `int` is the type of each element and `const` keeps the program from changing it. The operator `sizeof` gives a size in bytes. Its result has type `size_t`. Divide the size of the whole array by the size of one element to find the number of elements. We do that here in `main`, where `scores` is an array. A function receiving an array parameter would see a pointer instead.

Compile the file. `-std=c17` selects the language rules used in these lessons. `-Wall` and `-Wextra` request warnings. The name following `-o` is the program you’ll run. Run the second command only when the first succeeds.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra score_types.c -o score_types.exe
.\score_types.exe
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra score_types.c -o score_types
./score_types
```

![PowerShell shows a count of three and the mean 59.33.](../../assets/illustrations/c-defined-types/score-types-result.svg)

Read the two output lines. `%zu` prints the `size_t` count, which is 3. `%.2f` displays the mean, 59.33. If your compiler can’t find the source file, use `Get-ChildItem -Name` in PowerShell or `ls` in Bash and look for `score_types.c`. If GCC warns about the format for `count`, check for the letter `z`. Don’t assume `size_t` is the same as `unsigned int` on every computer.

## 4. Change the array without changing the count expression

In your practice copy, change the initialiser to `{72, 73}`. Keep the square brackets empty. Save, compile and run again. The count should be 2 and the mean should be 72.50. Restore the third score before you continue.

Which name did the header supply and which one did we choose? The header supplied `size_t`. We chose the variable name `count`. In the next step you’ll give a type a name of your own.

[Previous](16-mean-shared.md) · [Calculations, loops, arrays and files in C](index.md) · [Next](18-score-alias.md)
