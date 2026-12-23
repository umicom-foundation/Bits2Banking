<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/20-choose-a-line.md

PURPOSE:
Check the user’s row before subtracting one.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a row number before using it

**Why check zero before subtracting one?**

## 1. Test both ends of the menu

Write down a menu with exactly two entries. Put a zero above the first row and a three below the last. Go through all four numbers. Which ones are safe to turn into indexes?

![Check the boundaries. 2   output      index 1](../../../assets/illustrations/c-workshop/score-series/fragment-20-trace.svg)

## 2. Read `result-number.c`

Save these supporting files in the same folder. [label-matches.h](../../../labs/native/score-series/label-matches.h) and [label-matches.c](../../../labs/native/score-series/label-matches.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c)

Save [result-number.c](../../../labs/native/score-series/result-number.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "label-matches.h"
#include <stdio.h>

int main(void)
{
    struct table t = {{{"input", 7}, {"output", 11}}, 2};
    struct hits h = search_labels(&t, "put", INSIDE);
    for (size_t row = 0; row <= h.count + 1; ++row) {
        const struct label *pick = choice(&h, row);
        printf("%zu -> %s\n", row, pick ? pick->name : "invalid");
    }
    return 0;
}
```

The parameter `row` has type `size_t`, an unsigned type. Subtracting one from zero would wrap to a large value. The `choice` function checks the lower and upper limits before forming an address in the array.

## 3. Build and check the result

Choose one terminal in the folder containing `result-number.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra result-number.c label-matches.c line-names.c -o result-number.exe
.\result-number.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra result-number.c label-matches.c line-names.c -o result-number
./result-number
echo $?
```

**Expected result**

![Try all four numbers. 3 -\> invalid](../../../assets/illustrations/c-workshop/score-series/fragment-20-result.svg)

Zero and three are invalid. One selects `input` and two selects `output`. A returned pointer refers to a row inside the menu, so keep that menu alive while using it.

**Try it yourself.** Search for `out` instead of `put`. The menu now has just one row. Expect zero and two to be refused. Check that the program never reads a name through a null pointer.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](19-ask-the-list.md) · [Episode 372](../../../videos/scripts/meet-umicom/372-choose-a-line.md) · [Next](21-read-my-choice.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Check the spelling of a choice and then its position on the menu.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read a choice as a complete number

You see two names. What should happen if you type `2?` or `3`? One request has a character that does not belong in a number. The other is a number missing from this menu.

## 1. Use the existing number reader

Open [mark_number](00-files.md#mark-numberc). It accepts one to three decimal digits starting with 1 through 9. Calling it first keeps the choice positive. Compare that number with the count before using it as a position.

![First check the number. Then check the menu.](../../../assets/illustrations/office-video/find-choose-a-line-desk.png)

## 2. Save `choose-a-line.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "mark-number.h"
#include <stdio.h>

static void select_line(const char *text, size_t count)
{
    int number;
    printf("[%s]  ", text);
    if (!mark_number(text, &number)) {
        puts("Type a positive number");
        return;
    }
    if ((size_t)number > count) {
        puts("Outside this menu");
        return;
    }
    printf("Position %zu\n", (size_t)number - 1);
}

int main(void)
{
    select_line("2?", 2);
    select_line("3", 2);
    select_line("0", 2);
    select_line("2", 2);
    select_line("1", 0);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra choose-a-line.c mark-number.c -o choose-a-line.exe
.\choose-a-line.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra choose-a-line.c mark-number.c -o choose-a-line
./choose-a-line
```

## 4. Check the result

Compare your terminal with this example.

```text
[2?]  Type a positive number
[3]  Outside this menu
[0]  Type a positive number
[2]  Position 1
[1]  Outside this menu
```

There are two checks before we subtract one. The first keeps zero and unfinished numbers out. The second stops us reading past a short menu. In the last call even choice 1 is outside a menu containing no answers.

![Subtract one only after checking the choice.](../../../assets/illustrations/office-video/find-choose-a-line-result.png)

## 5. Try one change

Try `02`. The course reader does not accept a leading zero. Then try `12` with a count of two. The number is well formed, so expect the message about the menu.

[Previous](19-ask-the-list.md) · [Next](21-read-my-choice.md) · [Course contents](index.md) · [Office conversation 372](../../../videos/scripts/meet-umicom/372-choose-a-line.md)

-->
