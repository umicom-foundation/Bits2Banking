<!--
Umicom Bits2Banking
File: content/start/visitor-desk-c/07-desk-for.md

PURPOSE:
Teach add three scores with a for loop with a runnable program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Add three scores with a for loop

[C fundamentals and data structures](index.md) · Lesson 7 of 22

A for loop brings the starting index, the continuation test and the change to the index together.

## 1. Prepare the source

Open the practice folder you used for [your first C program](../first-workspace/04-save-hello.md). Type the listing in a plain text editor or use the source link.

[Save sum_for.c](../../labs/native/c-workshop/sum_for.c)

```c
#include <stdio.h>

int main(void)
{
    int a[] = {72, 73, 33};
    int sum = 0;
    for (int i = 0; i < 3; ++i) {
        sum += a[i];
        printf("%d\n", sum);
    }
    return 0;
}
```

## 2. Compile and run

Choose your terminal. Enter one line at a time in the folder containing the source. Stop on a compiler error and check the first diagnostic. The last command shows the exit status. Expect zero for this first run.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic sum_for.c -o sum_for.exe
.\sum_for.exe
$LASTEXITCODE
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic sum_for.c -o sum_for
./sum_for
echo $?
```

## 3. Follow the result

```text
72
145
178
```

![Expected terminal display for sum_for.c](../../assets/illustrations/c-workshop/sum_for/output.svg)

Trace indices 0, 1 and 2. At each position add the current value to the previous total. The loop ends before index 3.

## 4. Try one change

Interchange the first and last numbers. Predict the three running totals. Save any edits and compile again.

**Check your answer**

The program prints 33, 106 and 178. The final total is unchanged.

[Previous](06-desk-while.md) · [Next · Use switch to examine a character](08-desk-menu.md)

<!-- The original description is retained with the earlier lesson below.

Separate loop initialisation, continuation and increment by following a desk number.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Visit each desk with a for loop

At closing time someone needs to check each desk once. With desks numbered 1 to 4 we know the range in advance. A `for` loop puts the first number, the check and the move to the next number together.

## 1. Read the three parts inside the parentheses

Create `desk-for.c` in your practice folder. Type the complete example and save it.

```c
#include <stdio.h>

int main(void)
{
    int desks = 4;
    for (int number = 1; number <= desks; ++number) {
        printf("Check desk %d.\n", number);
    }
    return 0;
}
```

## 2. Compile and run

In PowerShell, type each line separately. If GCC reports an error or returns a nonzero number, [check the first message](../first-workspace/06-compiler-messages.md) before running the program.

```powershell
gcc -std=c17 -Wall -Wextra desk-for.c -o desk-for.exe
$LASTEXITCODE
.\desk-for.exe
```

In Bash on Ubuntu use `gcc -std=c17 -Wall -Wextra desk-for.c -o desk-for`. If it succeeds, run `./desk-for`.

![The comparison includes the last desk because it uses less than or equal to.](../../assets/illustrations/first-programs/desk-for.png)

## 3. Follow the result

`int number = 1` runs once. `number <= desks` is checked before each line is printed. `++number` adds one after printing. Only the check is carried out with the value 5. There is no desk 5 on the list.

## 4. Try one change

Change `<=` to `<` and compare the last line. Desk 4 disappears. Put `<=` back. Next, set `desks` to 1 and confirm that the single desk is still listed.

[Previous](06-desk-while.md) · [Next · Choose a menu action with switch](08-desk-menu.md) · [Course contents](index.md)

-->
