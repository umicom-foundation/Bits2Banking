<!--
Umicom Bits2Banking
File: content/start/visitor-desk-c/08-desk-menu.md

PURPOSE:
Teach use switch to examine a character with a runnable program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Use switch to examine a character

[C fundamentals and data structures](index.md) · Lesson 8 of 22

A switch selects a starting point by comparing an integer or a character with constant labels.

## 1. Prepare the source

Open the practice folder you used for [your first C program](../first-workspace/04-save-hello.md). Type the listing in a plain text editor or use the source link.

[Save character_case.c](../../labs/native/c-workshop/character_case.c)

```c
#include <stdio.h>

int main(void)
{
    char c = ',';
    switch (c) {
    case ',': puts("Comma"); break;
    case ' ': puts("Space"); break;
    default: puts("Other");
    }
    return 0;
}
```

## 2. Compile and run

Choose your terminal. Enter one line at a time in the folder containing the source. Stop on a compiler error and check the first diagnostic. The last command shows the exit status. Expect zero for this first run.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic character_case.c -o character_case.exe
.\character_case.exe
$LASTEXITCODE
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic character_case.c -o character_case
./character_case
echo $?
```

## 3. Follow the result

```text
Comma
```

![Expected terminal display for character_case.c](../../assets/illustrations/c-workshop/character_case/output.svg)

The single quotes denote a character. The matching label is followed by a call and a break that finishes the switch.

## 4. Try one change

Try a space and then the letter h. Save any edits and compile again.

**Check your answer**

A space has its own branch. The letter h uses the default branch.

[Previous](07-desk-for.md) · [Next · Return a mean from a function](09-desk-function.md)

<!-- The original description is retained with the earlier lesson below.

Route a single character to a matching case and provide an explicit fallback.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Choose a menu action with switch

Suppose the visitor desk offers three commands. A staff member can print a badge, see the queue or leave the menu. Each action has a single letter. A `switch` chooses a starting point by comparing one value with fixed choices.

## 1. Use a different letter for each action

Create `desk-menu.c` in your practice folder. Type the complete example and save it.

```c
#include <stdio.h>

int main(void)
{
    puts("P Print   Q Queue   X Exit");
    int key = getchar();
    switch (key) {
    case 'P':
        puts("Print selected.");
        break;
    case 'Q':
        puts("Queue selected.");
        break;
    case 'X':
        puts("Leaving the menu.");
        break;
    case EOF:
        puts("Input ended.");
        return 1;
    default:
        puts("Use P, Q or X.");
        return 1;
    }
    return 0;
}
```

## 2. Compile and run

In PowerShell, type each line separately. If GCC reports an error or returns a nonzero number, [check the first message](../first-workspace/06-compiler-messages.md) before running the program.

```powershell
gcc -std=c17 -Wall -Wextra desk-menu.c -o desk-menu.exe
$LASTEXITCODE
.\desk-menu.exe
```

In Bash on Ubuntu use `gcc -std=c17 -Wall -Wextra desk-menu.c -o desk-menu`. If it succeeds, run `./desk-menu`.

![The single letter Q selects the queue. The program then exits the switch.](../../assets/illustrations/first-programs/desk-menu.png)

## 3. Follow the result

Type `Q` and press **Enter**. `getchar` reads the first character. Its return type is `int` so that it can also return the special value `EOF` when input ends or a read fails.

The character constant `'Q'` matches the second case. `break` leaves the switch. Without it, execution would continue into the next case. This program demonstrates choosing an action. It sends nothing to a real printer.

## 4. Try one change

Try a lowercase `q`. The default message appears. To accept both cases, put a line containing `case 'q':` immediately above `case 'Q':`. Both labels now lead to one instruction.

[Previous](07-desk-for.md) · [Next · Give a repeated decision a function](09-desk-function.md) · [Course contents](index.md)

-->
