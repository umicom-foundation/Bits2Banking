<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/14-read-one-sleeve.md

PURPOSE:
Measure the two fields of a numbered title using the separator.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Measure the number and title fields

**Where did the two characters between the fields go?**

## 1. Count the separator

Write `43. Nested loops` with a mark under each character. Count from the first digit to the full stop. Now point to the first letter of the title. What lies between the last digit and that letter?

![Account for every character. Separator    dot and space  2](../../../assets/illustrations/c-workshop/score-series/outline-key-14-trace.svg)

## 2. Read `separate-topic.c`

Save these supporting files in the same folder. [topic-list.h](../../../labs/native/score-series/topic-list.h) and [topic-list.c](../../../labs/native/score-series/topic-list.c) · [topic-text.h](../../../labs/native/score-series/topic-text.h) and [topic-text.c](../../../labs/native/score-series/topic-text.c)

Save [separate-topic.c](../../../labs/native/score-series/separate-topic.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "topic-text.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *line = "43. Nested loops";
    struct topic t;
    if (!topic_row(line, &t))
        return 1;
    const char *dot = strchr(line, '.');
    printf("Digits %td\n", dot - line);
    printf("Title bytes %zu\n", strlen(t.title));
    printf("Original %s\n", line);
    return 0;
}
```

The full stop and the following space separate the fields. Pointer subtraction gives the width of the number. The string length function counts the bytes in the title up to its ending zero. Here every displayed character takes one byte.

## 3. Build and check the result

Choose one terminal in the folder containing `separate-topic.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra separate-topic.c topic-list.c topic-text.c -o separate-topic.exe
.\separate-topic.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra separate-topic.c topic-list.c topic-text.c -o separate-topic
./separate-topic
echo $?
```

**Expected result**

![Check the original row. Original 43. Nested loops](../../../assets/illustrations/c-workshop/score-series/outline-key-14-result.svg)

The two digits and twelve title bytes leave the full stop and space uncounted. The original line remains intact.

**Try it yourself.** Use `42. The for Loop` instead. Count the two spaces inside that title. Predict its length before compiling. Check why the width of the number stays at two even though you changed the digits.

[Practice guide](../../../simple-steps/match-the-sleeves.md) · [File and compiler reference](../../../wiki/match-photos.md)

[Previous](13-trace-the-print.md) · [Episode 474](../../../videos/scripts/meet-umicom/474-read-one-sleeve.md) · [Next](15-correct-a-sleeve.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Split a sleeve entry at its second space and validate both parts.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read a camera label and a photo number

A clear sleeve protects a print. On the outside we wrote the camera and the time. We turned the print over and copied its number onto the same label. This gives us `B 09:57 44`. The number comes from the print. We could never calculate it from the time.

## 1. Mark the two parts

Write `B 09:57 44`. Number the characters from zero, including both spaces. Underline the seven characters from B to 7. The next space is at position 7 and the number starts at position 8.

![Positions 0 through 6 hold B 09:57. Position 7 is a space.](../../../assets/illustrations/office-video/match-read-one-sleeve-desk.png)

## 2. Save `read-one-sleeve.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "shoot.h"
#include "mark-number.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *text = "B 09:57 44";
    if (strlen(text) < 9 || text[7] != ' ') {
        puts("Check spacing");
        return 1;
    }
    char label[8] = {0};
    memcpy(label, text, 7);
    struct Shot shot;
    const char *problem = read_shot(label, &shot);
    if (problem) {
        puts(problem);
        return 1;
    }
    int number;
    if (!mark_number(text + 8, &number)) {
        puts("Check number");
        return 1;
    }
    printf("Label [%s]  Photo %d\n", label, number);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-one-sleeve.c shoot.c camera-time.c mark-number.c -o read-one-sleeve.exe
.\read-one-sleeve.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-one-sleeve.c shoot.c camera-time.c mark-number.c -o read-one-sleeve
./read-one-sleeve
```

## 4. Check the result

Compare your terminal with this example.

```text
Label [B 09:57]  Photo 44
```

`memcpy` copies exactly seven characters. The eighth byte in `label` stays zero, which ends the C string. `text + 8` points at the first digit of the photo number. The length check happens before either part is read.

![The camera reader gets B 09:57 and the number reader gets 44.](../../../assets/illustrations/office-video/match-read-one-sleeve-result.png)

## 5. Try one change

Change the label to `"B 09:57 8"`. A one-digit number still fits. Try `"B 09:57 44A"` and then `"B 09:5744"`. Which check reports each mistake?

[Previous](13-trace-the-print.md) · [Next](15-correct-a-sleeve.md) · [Course contents](index.md) · [Office conversation 474](../../../videos/scripts/meet-umicom/474-read-one-sleeve.md)

-->
