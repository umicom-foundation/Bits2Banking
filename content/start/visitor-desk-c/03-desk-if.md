<!--
Umicom Bits2Banking
File: content/start/visitor-desk-c/03-desk-if.md

PURPOSE:
Teach test a value with if with a runnable program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Test a value with if

[C fundamentals and data structures](index.md) · Lesson 3 of 22

An if statement runs a block only when its condition is true.

## 1. Prepare the source

Open the practice folder you used for [your first C program](../first-workspace/04-save-hello.md). Type the listing in a plain text editor or use the source link.

[Save equal_value.c](../../labs/native/c-workshop/equal_value.c)

```c
#include <stdio.h>

int main(void)
{
    int score = 72;
    if (score == 72) {
        puts("Equal");
    }
    puts("End");
    return 0;
}
```

## 2. Compile and run

Choose your terminal. Enter one line at a time in the folder containing the source. Stop on a compiler error and check the first diagnostic. The last command shows the exit status. Expect zero for this first run.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic equal_value.c -o equal_value.exe
.\equal_value.exe
$LASTEXITCODE
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic equal_value.c -o equal_value
./equal_value
echo $?
```

## 3. Follow the result

```text
Equal
End
```

![Expected terminal display for equal_value.c](../../assets/illustrations/c-workshop/equal_value/output.svg)

Use two equals signs for comparison. The braces surround the statement that depends on the comparison. The final puts is outside.

## 4. Try one change

Change only the initialiser to 73. Predict which lines remain. Save any edits and compile again.

**Check your answer**

Only End prints. The false condition skips the block and execution continues below it.

[Previous](02-desk-letter.md) · [Next · Choose one of two results](04-desk-choice.md)

<!-- The original description is retained with the earlier lesson below.

Demonstrate an optional instruction and a shared next step.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Use if to show a reminder

When the visitor desk runs low on blank badges, the person on duty needs a reminder. The desk can still print the remaining badges. Which line should everyone see?

The keyword `if` introduces a condition. The instructions inside its braces run only when the condition is true.

## 1. Choose the point at which the reminder appears

Create `desk-if.c` in your practice folder. Type the complete example and save it.

```c
#include <stdio.h>

int main(void)
{
    int badges = 3;
    if (badges < 4) {
        puts("Bring another pack of badges.");
    }
    printf("Blank badges left: %d\n", badges);
    return 0;
}
```

## 2. Compile and run

In PowerShell, type each line separately. If GCC reports an error or returns a nonzero number, [check the first message](../first-workspace/06-compiler-messages.md) before running the program.

```powershell
gcc -std=c17 -Wall -Wextra desk-if.c -o desk-if.exe
$LASTEXITCODE
.\desk-if.exe
```

In Bash on Ubuntu use `gcc -std=c17 -Wall -Wextra desk-if.c -o desk-if`. If it succeeds, run `./desk-if`.

![Both lines appear when fewer than four badges remain.](../../assets/illustrations/first-programs/desk-if.png)

## 3. Follow the result

Three is less than four, so the reminder appears. Follow the closing brace with your finger. The count comes after it. That count is printed whatever the answer to the question was.

## 4. Try one change

Change `3` to `4`. Only the count should appear. If the reminder must appear at four as well, change `<` to `<=` and repeat the check.

[Previous](02-desk-letter.md) · [Next · Choose between two replies](04-desk-choice.md) · [Course contents](index.md)

-->
