<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/20-find-an-equals.md

PURPOSE:
Use strchr to locate a separator without changing the original text.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Separate a name from a number

Put both details on one line so you can read a complete card from the keyboard or a file. A space would be a poor divider because west door already contains one. We will use an equals sign.

## 1. Mark the dividing character

Write `west door=12`. Underline west door, circle the equals sign and draw a box around 12. Count the characters before the circle. In C, `strchr` gives you the address of the first matching character, or a null pointer when there is no match.

![A space belongs to the name. The first equals sign separates the fields.](../../../assets/illustrations/office-video/names-find-an-equals-desk.png)

## 2. Save `find-an-equals.c`

Use the [practice folder and support files](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

static void inspect(const char *text)
{
    const char *split = strchr(text, '=');
    if (!split) {
        puts("Missing equals sign");
        return;
    }
    printf("Name length %td  Number text [%s]\n", split - text, split + 1);
}

int main(void)
{
    inspect("west door=12");
    inspect("window=");
    inspect("ramp 21");
    inspect("east=8=9");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra find-an-equals.c -o find-an-equals.exe
.\find-an-equals.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra find-an-equals.c -o find-an-equals
./find-an-equals
```

## 4. Check the result

Compare your terminal with this example.

```text
Name length 9  Number text [12]
Name length 6  Number text []
Missing equals sign
Name length 4  Number text [8=9]
```

Both pointers refer to the same string. Their difference counts positions and `%td` prints that difference. Moving one position beyond the equals sign reaches the start of the number text. An empty tail and an extra equals sign are visible here. This program only finds the split.

![Splitting the line leaves the number to be checked.](../../../assets/illustrations/office-video/names-find-an-equals-result.png)

## 5. Try one change

Try `"=12"`. The left side has length zero. Why should a program refuse to save that line even though the number is good?

[Previous](19-type-a-name.md) · [Next](21-type-one-card.md) · [Course contents](index.md) · [Office conversation 332](../../../videos/scripts/meet-umicom/332-find-an-equals.md)
