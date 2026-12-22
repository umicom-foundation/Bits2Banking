<!--
Umicom Bits2Banking
File: content/start/visitor-desk-c/09-desk-function.md

PURPOSE:
Teach return a mean from a function with a runnable program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Return a mean from a function

[C fundamentals and data structures](index.md) · Lesson 9 of 22

A function accepts arguments, performs a calculation and can return a result. The return type here is double.

## 1. Prepare the source

Open the practice folder you used for [your first C program](../first-workspace/04-save-hello.md). Type the listing in a plain text editor or use the source link.

[Save mean_function.c](../../labs/native/c-workshop/mean_function.c)

```c
#include <stdio.h>

static double mean(int sum, int count)
{
    return (double)sum / count;
}

int main(void)
{
    printf("%.2f\n", mean(72 + 73 + 33, 3));
    return 0;
}
```

## 2. Compile and run

Choose your terminal. Enter one line at a time in the folder containing the source. Stop on a compiler error and check the first diagnostic. The last command shows the exit status. Expect zero for this first run.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic mean_function.c -o mean_function.exe
.\mean_function.exe
$LASTEXITCODE
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic mean_function.c -o mean_function
./mean_function
echo $?
```

## 3. Follow the result

```text
59.33
```

![Expected terminal display for mean_function.c](../../assets/illustrations/c-workshop/mean_function/output.svg)

The caller supplies 178 and a positive count of 3. Convert the sum before dividing. The format rounds the displayed result to two decimal places.

## 4. Try one change

Call mean with 72 + 73 and a count of 2. Keep the count positive. Save any edits and compile again.

**Check your answer**

The result is 72.50. Integer division before conversion would have lost the half.

[Previous](08-desk-menu.md) · [Next · Keep a total and count together](10-desk-object.md)

<!-- The original description is retained with the earlier lesson below.

Separate a pure calculation from the terminal that displays its result.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Give a repeated decision a function

Two operators have different queues. Both need to know how many requests will have to wait for new badge stock. We could write the same decision twice. A **function** lets us write the rule once and ask the same question with different values.

## 1. Pass in two counts and return one answer

Create `desk-function.c` in your practice folder. Type the complete example and save it.

```c
#include <stdio.h>

static int delayed(int requests, int available)
{
    if (requests > available) {
        return requests - available;
    }
    return 0;
}

int main(void)
{
    printf("East: %d delayed\n", delayed(6, 4));
    printf("West: %d delayed\n", delayed(3, 4));
    return 0;
}
```

## 2. Compile and run

In PowerShell, type each line separately. If GCC reports an error or returns a nonzero number, [check the first message](../first-workspace/06-compiler-messages.md) before running the program.

```powershell
gcc -std=c17 -Wall -Wextra desk-function.c -o desk-function.exe
$LASTEXITCODE
.\desk-function.exe
```

In Bash on Ubuntu use `gcc -std=c17 -Wall -Wextra desk-function.c -o desk-function`. If it succeeds, run `./desk-function`.

![Different requests pass through the same calculation.](../../assets/illustrations/first-programs/desk-function.png)

## 3. Follow the result

`requests` and `available` are the parameters. They name the values the function receives. At the first call those values are 6 and 4. The function returns 2 to `printf`. At the second call it returns zero.

`main` decides what to do first and where to print. This is a **procedural** way of organising a program. The small function also illustrates a **pure** calculation. It uses only its arguments and changes nothing outside itself. Pure functions are useful in functional programming.

## 4. Try one change

Predict `delayed(4, 4)` before you try it. Could you change the wording of both messages without editing the calculation? The rule assumes both counts are nonnegative. Decide where you would check data typed by a person.

[Previous](08-desk-menu.md) · [Next · Keep each desk’s state together](10-desk-object.md) · [Course contents](index.md)

-->
