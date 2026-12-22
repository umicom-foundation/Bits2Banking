<!--
Umicom Bits2Banking
File: content/start/visitor-desk-c/16-desk-search.md

PURPOSE:
Teach find the first occurrence with a runnable program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the first occurrence

[C fundamentals and data structures](index.md) · Lesson 16 of 22

A linear search compares in array order. It may stop at the first successful comparison.

## 1. Prepare the source

Open the practice folder you used for [your first C program](../first-workspace/04-save-hello.md). Type the listing in a plain text editor or use the source link.

[Save first_equal.c](../../labs/native/c-workshop/first_equal.c)

```c
#include <stdio.h>

int main(void)
{
    int a[] = {72, 73, 33, 72};
    int i = 0;
    while (i < 4 && a[i] != 72) ++i;
    if (i < 4) printf("Index %d\n", i);
    else puts("Missing");
    return 0;
}
```

## 2. Compile and run

Choose your terminal. Enter one line at a time in the folder containing the source. Stop on a compiler error and check the first diagnostic. The last command shows the exit status. Expect zero for this first run.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic first_equal.c -o first_equal.exe
.\first_equal.exe
$LASTEXITCODE
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic first_equal.c -o first_equal
./first_equal
echo $?
```

## 3. Follow the result

```text
Index 0
```

![Expected terminal display for first_equal.c](../../assets/illustrations/c-workshop/first_equal/output.svg)

The left condition guards the subscript. A matching value stops the loop. The duplicate at the end is never inspected.

## 4. Try one change

Try searching for 33, then for 1. Save any edits and compile again.

**Check your answer**

The first run stops at index 2. The second stops at 4 and prints Missing without reading a fifth element.

[Previous](15-desk-sort.md) · [Next · Find two entries whose sum is zero](17-desk-pair.md)

<!-- The original description is retained with the earlier lesson below.

Use a half-open binary search to locate the first duplicate or report that a target is missing.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find the first matching ticket

An interviewer hands you a report sorted by ticket number. Two rows have number 17. You need the **first** row containing 17. Would stopping as soon as you see a match always give the right answer?

Keep a range of possible positions. At each step inspect the middle and set aside the half that cannot contain an earlier answer.

## 1. Keep looking left after an equal value

Create `desk-search.c` in your practice folder. Type the complete example and save it.

```c
#include <stdio.h>

static size_t first_at_least(const int *values, size_t count, int target)
{
    size_t left = 0;
    size_t right = count;
    while (left < right) {
        size_t middle = left + (right - left) / 2;
        if (values[middle] < target) {
            left = middle + 1;
        } else {
            right = middle;
        }
    }
    return left;
}

int main(void)
{
    const int report[] = {12, 17, 17, 31, 42};
    size_t count = sizeof report / sizeof report[0];
    int ticket = 17;
    size_t index = first_at_least(report, count, ticket);
    if (index < count && report[index] == ticket) {
        printf("First match on row %zu.\n", index + 1);
    } else {
        puts("No match.");
    }
    return 0;
}
```

## 2. Compile and run

In PowerShell, type each line separately. If GCC reports an error or returns a nonzero number, [check the first message](../first-workspace/06-compiler-messages.md) before running the program.

```powershell
gcc -std=c17 -Wall -Wextra desk-search.c -o desk-search.exe
$LASTEXITCODE
.\desk-search.exe
```

In Bash on Ubuntu use `gcc -std=c17 -Wall -Wextra desk-search.c -o desk-search`. If it succeeds, run `./desk-search`.

![The earliest matching index is 1. The report numbers rows from 1, so the answer is row 2.](../../assets/illustrations/first-programs/desk-search.png)

## 3. Follow the result

`left` is included in the range. `right` is the first position outside it. On the first visit the middle index is 2. Its value is 17. Setting `right` to 2 keeps 2 as a possible final boundary while checking earlier positions. The next middle is 1. It also holds 17. The final comparison with 12 moves `left` to 1. The answer is index 1, displayed as row 2.

The function returns an insertion position even if a number is absent. Check the position is inside the array before reading it, then check for equality.

## 4. Try one change

Try 11, 31 and 50. Expect no match, row 4 and no match. Why does this need a sorted report? In an unsorted list a smaller value at the middle tells you nothing about the earlier rows.

[Previous](15-desk-sort.md) · [Next · Find two distinct groups that fit](17-desk-pair.md) · [Course contents](index.md)

-->
