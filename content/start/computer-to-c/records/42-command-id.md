<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/42-command-id.md

PURPOSE:
Accept precisely one digit between one and three on the command line.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Reject an incomplete position argument

Our position must be one character, 1, 2 or 3. If you check only the first character, both `2` and `2x` look right.

## 1. Check the length safely

Read the conditions from left to right. When `argc` is wrong, the logical OR stops immediately. If the argument is empty, the first character is zero and fails the digit check. We only read the second character after confirming a valid first digit.

![Check the whole argument. 2x         2                  x](../../../assets/illustrations/c-workshop/score-series/record-42-trace.svg)

## 2. Read `choose-position.c`

Save [choose-position.c](../../../labs/native/score-series/choose-position.c) in the [practice folder](index.md), or type the program below and use that filename.

```c
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2 || argv[1][0] < '1' || argv[1][0] > '3' ||
        argv[1][1] != '\0') {
        fputs("Use a single digit from 1 to 3\n", stderr);
        return 2;
    }
    printf("Position: %d\n", argv[1][0] - '0');
    return 0;
}
```

For a one-character string the next byte must be the terminating zero. After both checks, subtract the character `'0'` to recover the number. We do not need a general conversion routine for one digit.

## 3. Build and check the result

Choose one terminal in the folder containing `choose-position.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra choose-position.c -o choose-position.exe
.\choose-position.exe 2
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra choose-position.c -o choose-position
./choose-position 2
echo $?
```

![Try the same first digit. Use a single digit from 1 to 3](../../../assets/illustrations/c-workshop/score-series/record-42-result.svg)

Run with `2x`, `02` and then no argument. In each case expect the usage message and status 2. Try `3` and expect position 3. An argument in quotation marks can still contain a trailing space.

[Practice guide](../../../simple-steps/search-picture-list.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](41-command.md) · [Episode 158](../../../videos/scripts/meet-umicom/158-typed-number.md) · [Next](43-title-search.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Separate a complete picture number from text that only begins with a number.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check every digit in a search request

When you type `8` after a program name, C receives a string. It needs a number to look up the picture. Would you want `8x` to open picture 8 without asking you to check what you typed?

![Only 8 and 999 meet the picture number rule.](../../../assets/illustrations/office-video/typed-input.png)

## 1. Decide what fits

Use the [same ID rules](04-id.md) as the file. The first digit is 1 to 9. Allow up to two more digits, including zero. The value zero is available as a signal that the request failed.

## 2. Build the number one digit at a time

Save `typed-id.c`. The expression `text[i] - '0'` gives the numerical value of a digit after we have checked the character. Multiplying by ten makes room for the next digit on the right.

```c
#include <stdio.h>

static int picture_id(const char *text)
{
    if (*text < '1' || *text > '9') {
        return 0;
    }
    int result = 0;
    for (size_t i = 0; text[i] != '\0'; ++i) {
        if (i == 3 || text[i] < '0' || text[i] > '9') {
            return 0;
        }
        result = result * 10 + (text[i] - '0');
    }
    return result;
}

int main(int argc, char *argv[])
{
    if (argc != 2) {
        puts("Supply one picture number");
        return 2;
    }
    int id = picture_id(argv[1]);
    if (id == 0) {
        puts("Use a number from 1 to 999 without leading zeros");
        return 2;
    }
    printf("Requested ID %d\n", id);
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra typed-id.c -o typed-id.exe
.\typed-id.exe 125
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra typed-id.c -o typed-id
./typed-id 125
```

![Reading 1 then 2 then 5 builds 125.](../../../assets/illustrations/office-video/typed-test.png)

Read the table from the top down. The program should print `Requested ID 125`. It checks for a fourth digit **before** multiplying, so the partial result never exceeds 999.

## 3. Try three errors

**PowerShell 7**

```powershell
.\typed-id.exe 8x
.\typed-id.exe 08
.\typed-id.exe 1000
```

**Ubuntu Bash**

```bash
./typed-id 8x
./typed-id 08
./typed-id 1000
```

The first input contains a letter. The second starts with zero. The third is too long. Each should give the same reminder about allowed IDs. For a number of unknown length, revisit [decimal conversion and the stopping point](03-end-pointer.md).

[Previous](41-command.md) · [Next · What if I only remember one word of the title?](43-title-search.md) · [Course contents](index.md)

[Read the office conversation for episode 158](../../../videos/scripts/meet-umicom/158-typed-number.md) · [Picture record reference](../../../wiki/picture-records.md)

-->
