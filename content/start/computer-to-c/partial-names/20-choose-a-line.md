<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/20-choose-a-line.md

PURPOSE:
Check the spelling of a choice and then its position on the menu.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
