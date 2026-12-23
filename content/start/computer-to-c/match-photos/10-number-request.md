<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/10-number-request.md

PURPOSE:
Separate a valid course number from a match in the selected extract.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Validate a number before looking it up

**Is 49 invalid or just absent from the list?**

## 1. Decide which question comes first

Look at the first and last numbers in the full C outline. They are 1 and 120. Our exercise accepts plain decimal numbers in that range with no leading zero. Only then do we search the four selected entries.

![Separate validity from membership. 49          valid, outside the extract](../../../assets/illustrations/c-workshop/score-series/outline-key-10-trace.svg)

## 2. Read `check-topic-key.c`

Save these supporting files in the same folder. [topic-list.h](../../../labs/native/score-series/topic-list.h) and [topic-list.c](../../../labs/native/score-series/topic-list.c) · [topic-text.h](../../../labs/native/score-series/topic-text.h) and [topic-text.c](../../../labs/native/score-series/topic-text.c)

Save [check-topic-key.c](../../../labs/native/score-series/check-topic-key.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "topic-text.h"
#include <stdio.h>

int main(void)
{
    const char *keys[] = {"0", "041", "41", "49", "120", "121", "42x"};
    for (size_t i = 0; i < sizeof keys / sizeof keys[0]; ++i) {
        int n;
        if (!topic_number(keys[i], &n))
            printf("%s invalid\n", keys[i]);
        else
            printf("%s %s\n", keys[i], by_number(&outline, n) ? "listed" : "absent");
    }
    return 0;
}
```

The converter rejects an empty string, too many characters, a leading zero or a character outside the decimal digits. It checks the upper limit before storing the number. The second function answers a different question about membership.

## 3. Build and check the result

Choose one terminal in the folder containing `check-topic-key.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra check-topic-key.c topic-list.c topic-text.c -o check-topic-key.exe
.\check-topic-key.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra check-topic-key.c topic-list.c topic-text.c -o check-topic-key
./check-topic-key
echo $?
```

**Expected result**

![Read the seven classifications. 49 absent](../../../assets/illustrations/c-workshop/score-series/outline-key-10-result.svg)

The entry `41` is present. Both `49` and `120` are valid course numbers outside this subset. The other four entries fail validation.

**Try it yourself.** Replace `041` with `1` and `42x` with `42`. Predict which one will be listed. Keep the tests for 120 and 121 together so that you can check the upper boundary.

[Practice guide](../../../simple-steps/match-the-sleeves.md) · [File and compiler reference](../../../wiki/match-photos.md)

[Previous](09-read-the-guide.md) · [Episode 470](../../../videos/scripts/meet-umicom/470-number-request.md) · [Next](11-ask-for-a-print.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish a missing photograph from a request the guide cannot read.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
