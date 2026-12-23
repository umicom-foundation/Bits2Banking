<!--
Umicom Bits2Banking
File: content/start/computer-to-c/compare-lines/01-which-line.md

PURPOSE:
Compare two complete course entries with the same lesson number.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare two complete lines

**If the lesson numbers match, what else could be different?**

## 1. Read past the lesson number

Write `41. The while Loop` and `41. The for Loop` on separate lines. Cover the first eight characters of both lines. Read the next letter in each title.

![Read the first eight bytes. Shared   41. The \[space\]](../../../assets/illustrations/c-workshop/score-series/text-rows-01-trace.svg)

## 2. Read `outline-literal.c`

Save [outline-literal.c](../../../labs/native/score-series/outline-literal.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char original[] = "41. The while Loop";
    const char second[] = "41. The for Loop";
    printf("First   %s\n", original);
    printf("Second  %s\n", second);
    printf("Equal   %d\n", strcmp(original, second) == 0);
    return 0;
}
```

The library function `strcmp` compares two strings. It returns zero when their contents agree. The expression `strcmp(original, second) == 0` gives one for equal strings and zero for different strings. A nonzero result from `strcmp` tells you the order by its sign. It does not tell you how many letters differ.

## 3. Build and check the result

Choose one terminal in the folder containing `outline-literal.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra outline-literal.c -o outline-literal.exe
.\outline-literal.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra outline-literal.c -o outline-literal
./outline-literal
echo $?
```

**Expected result**

![Compare the whole string. Equal   0](../../../assets/illustrations/c-workshop/score-series/text-rows-01-result.svg)

The last zero means the statement “these lines are equal” is false. Both entries start with 41.

**Try it yourself.** Put `while` back into the second title. Recompile. Predict both the return value of `strcmp` and the number following `Equal`. Why are those two numbers different?

[Practice guide](../../../simple-steps/compare-two-copies.md) · [File and compiler reference](../../../wiki/compare-lines.md)

[Previous](00-files.md) · [Episode 501](../../../videos/scripts/meet-umicom/501-which-line.md) · [Next](02-open-the-pair.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare the text at the same position in two lists.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find the first line that differs

Islam has the photographer’s list on one screen and the printer’s copy on another. She knows a word is missing. The printer is on the phone and needs the line number.

## 1. Count from the top

Place a sheet of paper under the first line of each list. Read across, then slide the paper down one line. Include the heading. Stop as soon as the two lines say different things. In the program, each quoted string stands for one line without its line ending.

![Line four says 44,Lift lobby on the left and 44,Lift on the right.](../../../assets/illustrations/office-video/line-which-line-desk.png)

## 2. Save `which-line.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *original[] = {
        "id,title", "8,East entry", "30,Lift", "44,Lift lobby", "21,Side ramp"
    };
    const char *copy[] = {
        "id,title", "8,East entry", "30,Lift", "44,Lift", "21,Side ramp"
    };
    size_t count = sizeof original / sizeof original[0];
    size_t other = sizeof copy / sizeof copy[0];
    size_t i = 0;
    while (i < count && i < other && strcmp(original[i], copy[i]) == 0)
        ++i;

    if (i < count || i < other)
        printf("First difference on line %zu\n", i + 1);
    else
        puts("Same lines");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra which-line.c -o which-line.exe
.\which-line.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra which-line.c -o which-line
./which-line
```

## 4. Check the result

Compare your terminal with this example.

```text
First difference on line 4
```

The heading occupies position 0 in each array and line 1 on the screen. `strcmp` returns zero for equal strings. After three equal pairs, `i` is 3. Add one to report line 4. Both bounds are checked before looking at the strings.

![The printer needs line 4 for photo number 44.](../../../assets/illustrations/office-video/line-which-line-result.png)

## 5. Try one change

In `copy` restore the word `lobby`. Compile again. Expect `Same lines`. Now change only the capital S in Side ramp to a small s in the copy. Which line will the printer need?

[Previous](00-files.md) · [Next](02-open-the-pair.md) · [Course contents](index.md) · [Office conversation 501](../../../videos/scripts/meet-umicom/501-which-line.md)

-->
