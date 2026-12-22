<!--
Umicom Bits2Banking
File: content/start/visitor-desk-c/17-desk-pair.md

PURPOSE:
Teach find two entries whose sum is zero with a runnable program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find two entries whose sum is zero

[C fundamentals and data structures](index.md) · Lesson 17 of 22

For a pair of different positions, visit the smaller index first. This prevents counting the same pair twice.

## 1. Prepare the source

Open the practice folder you used for [your first C program](../first-workspace/04-save-hello.md). Type the listing in a plain text editor or use the source link.

[Save zero_pair.c](../../labs/native/c-workshop/zero_pair.c)

```c
#include <stdio.h>

int main(void)
{
    int a[] = {1, 2, -1, 3};
    for (int i = 0; i < 4; ++i) {
        for (int j = i + 1; j < 4; ++j) {
            if (a[i] + a[j] == 0)
                printf("%d %d\n", i, j);
        }
    }
    return 0;
}
```

## 2. Compile and run

Choose your terminal. Enter one line at a time in the folder containing the source. Stop on a compiler error and check the first diagnostic. The last command shows the exit status. Expect zero for this first run.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic zero_pair.c -o zero_pair.exe
.\zero_pair.exe
$LASTEXITCODE
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic zero_pair.c -o zero_pair
./zero_pair
echo $?
```

## 3. Follow the result

```text
0 2
```

![Expected terminal display for zero_pair.c](../../assets/illustrations/c-workshop/zero_pair/output.svg)

Position zero holds 1 and position two holds its negative. These small integers keep the sum within int. For arbitrary inputs, check range before adding.

## 4. Try one change

Replace the final 3 with -2. Write down all six index pairs. Save any edits and compile again.

**Check your answer**

The new pair is 1 and 3. Reversed pairs never appear because j starts after i.

[Previous](16-desk-search.md) · [Next · Read a text field in GTK 4](18-name-desk.md)

<!-- The original description is retained with the earlier lesson below.

Solve a sorted pair-sum exercise without using the same group twice.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find two distinct groups that fit

A meeting room has exactly ten seats. The waiting groups have 2, 4, 5 and 6 people. Which two whole groups could fill the room? Every group can be used only once.

Assume small positive group sizes sorted from smallest to largest. A **two-pointer search** starts with one position at each end.

## 1. Eliminate one choice at a time

Create `desk-pair.c` in your practice folder. Type the complete example and save it.

```c
#include <stdio.h>

int main(void)
{
    const int groups[] = {2, 4, 5, 6};
    const int seats = 10;
    size_t left = 0;
    size_t right = sizeof groups / sizeof groups[0];

    while (left + 1 < right) {
        int small = groups[left];
        int large = groups[right - 1];
        int needed = seats - large;
        if (small == needed) {
            printf("Groups %d and %d fit.\n", small, large);
            return 0;
        }
        if (small < needed) {
            ++left;
        } else {
            --right;
        }
    }
    puts("No pair fits exactly.");
    return 0;
}
```

## 2. Compile and run

In PowerShell, type each line separately. If GCC reports an error or returns a nonzero number, [check the first message](../first-workspace/06-compiler-messages.md) before running the program.

```powershell
gcc -std=c17 -Wall -Wextra desk-pair.c -o desk-pair.exe
$LASTEXITCODE
.\desk-pair.exe
```

In Bash on Ubuntu use `gcc -std=c17 -Wall -Wextra desk-pair.c -o desk-pair`. If it succeeds, run `./desk-pair`.

![Two different positions make the required total of ten.](../../assets/illustrations/first-programs/desk-pair.png)

## 3. Follow the result

With the group of 6 we need 4. The group of 2 is too small even beside the largest group, so moving past it is safe. The next group has 4 people. The two groups fit.

If the smallest available group were too large beside the largest one, no larger partner could help. In that case move the right boundary left. Each unsuccessful step eliminates one group. The loop stops when fewer than two different positions remain.

## 4. Try one change

Try `{2, 5, 9}`. Only one group has five people. Expect no pair. Now try `{2, 5, 5, 9}`. The two fives are at different positions and can be paired. Explain why you could scan a sorted list once, while a nested loop could compare every possible pair.

[Previous](16-desk-search.md) · [Next · Let the visitor type a name in GTK 4](18-name-desk.md) · [Course contents](index.md)

-->
