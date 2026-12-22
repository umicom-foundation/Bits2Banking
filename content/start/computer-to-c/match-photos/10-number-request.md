<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/10-number-request.md

PURPOSE:
Distinguish a missing photograph from a request the guide cannot read.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a photo number before looking it up

Someone sends a message asking for print 44A. In this guide, 44 and 44A cannot be treated as the same request. Ask the sender what the A means before choosing a photograph.

## 1. Write down the accepted form

The existing guide uses the numbers 1 to 999 without leading zeroes, signs or spaces. The [number reader](00-files.md#mark-numberc) checks every character. It accepts `44` and refuses `044`. This is a rule of the practice guide.

![44 and 99 are valid numbers. 44A and 044 do not fit this guide.](../../../assets/illustrations/office-video/match-number-request-desk.png)

## 2. Save `number-request.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "mark-number.h"
#include <stdio.h>

static void request(const char *text)
{
    int number;
    if (mark_number(text, &number))
        printf("[%s]  Look for %d\n", text, number);
    else
        printf("[%s]  Check number\n", text);
}

int main(void)
{
    request("44");
    request("44A");
    request("044");
    request("44 ");
    request("99");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra number-request.c mark-number.c -o number-request.exe
.\number-request.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra number-request.c mark-number.c -o number-request
./number-request
```

## 4. Check the result

Compare your terminal with this example.

```text
[44]  Look for 44
[44A]  Check number
[044]  Check number
[44 ]  Check number
[99]  Look for 99
```

The brackets are printed by the program so you can see the space after 44. `mark_number` writes to `number` only after the complete request passes the checks. It has never opened the guide. Accepting 99 only means you can search for it.

![The fourth request has a space after 44 and is rejected.](../../../assets/illustrations/office-video/match-number-request-result.png)

## 5. Try one change

Try `"0"`, `"1"`, `"999"` and `"1000"`. Write down which two should be accepted. Explain why a search may still find no caption for either one.

[Previous](09-read-the-guide.md) · [Next](11-ask-for-a-print.md) · [Course contents](index.md) · [Office conversation 470](../../../videos/scripts/meet-umicom/470-number-request.md)
