<!--
Umicom Bits2Banking
File: content/start/visitor-desk-c/11-desk-report.md

PURPOSE:
Teach count matching elements with a runnable program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Count matching elements

[C fundamentals and data structures](index.md) · Lesson 11 of 22

A counter records how many times a condition succeeds. It is separate from the position in the array.

## 1. Prepare the source

Open the practice folder you used for [your first C program](../first-workspace/04-save-hello.md). Type the listing in a plain text editor or use the source link.

[Save count_equal.c](../../labs/native/c-workshop/count_equal.c)

```c
#include <stdio.h>

int main(void)
{
    int a[] = {72, 73, 33, 72};
    unsigned matches = 0;
    for (int i = 0; i < 4; ++i)
        if (a[i] == 72) ++matches;
    printf("%u\n", matches);
    return 0;
}
```

## 2. Compile and run

Choose your terminal. Enter one line at a time in the folder containing the source. Stop on a compiler error and check the first diagnostic. The last command shows the exit status. Expect zero for this first run.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic count_equal.c -o count_equal.exe
.\count_equal.exe
$LASTEXITCODE
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic count_equal.c -o count_equal
./count_equal
echo $?
```

## 3. Follow the result

```text
2
```

![Expected terminal display for count_equal.c](../../assets/illustrations/c-workshop/count_equal/output.svg)

Make one row per iteration. The counter changes at positions 0 and 3. Four comparisons produce two matches.

## 4. Try one change

Change the search value in the condition to 73. Save any edits and compile again.

**Check your answer**

The only match is at index 1. The count is one.

[Previous](10-desk-object.md) · [Next · Read a complete line](12-desk-input.md)

<!-- The original description is retained with the earlier lesson below.

Use an array and a bounded loop to count records meeting a condition.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Count open desks in an array

Which desks can still print a badge? An **array** keeps several values of one type in order. Each position has a number called an **index**. The first position is zero.

## 1. Distinguish a position from a desk number

Create `desk-report.c` in your practice folder. Type the complete example and save it.

```c
#include <stdio.h>

int main(void)
{
    const int stock[] = {0, 3, 1, 0};
    size_t count = sizeof stock / sizeof stock[0];
    size_t open = 0;
    for (size_t i = 0; i < count; ++i) {
        if (stock[i] > 0) {
            printf("Desk %zu can print.\n", i + 1);
            ++open;
        }
    }
    printf("Open: %zu\n", open);
    return 0;
}
```

## 2. Compile and run

In PowerShell, type each line separately. If GCC reports an error or returns a nonzero number, [check the first message](../first-workspace/06-compiler-messages.md) before running the program.

```powershell
gcc -std=c17 -Wall -Wextra desk-report.c -o desk-report.exe
$LASTEXITCODE
.\desk-report.exe
```

In Bash on Ubuntu use `gcc -std=c17 -Wall -Wextra desk-report.c -o desk-report`. If it succeeds, run `./desk-report`.

![The visitor sees desk numbers starting at 1. The array starts at index 0.](../../assets/illustrations/first-programs/desk-report.png)

## 3. Follow the result

The first value belongs to desk 1 at index 0. The loop visits indices 0, 1, 2 and 3. Index 4 would be outside the array. We add one only when displaying a desk number.

`size_t` is the unsigned type returned by `sizeof`. `%zu` prints it. Here `sizeof stock` counts the bytes of the entire array. Dividing by the size of one element gives four elements. This calculation relies on having the array itself here. A pointer passed to another function does not carry the array length.

## 4. Try one change

Put a 2 at the start of the array in place of 0. Predict the newly listed desk and the final count. Next, put all four counts at zero. Expect a single line reading `Open: 0`.

[Previous](10-desk-object.md) · [Next · Read a name from the keyboard](12-desk-input.md) · [Course contents](index.md)

-->
