<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/07-name-rules.md

PURPOSE:
Choose a predictable spelling for the labels on a shared list.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check spaces and letters in a name

Someone asks you to choose between `east door` and `east door `. A space at the end is easy to overlook. Put brackets round the name so you can see the gap.

## 1. Read the spelling rules

For this small program use one to twelve lower-case English letters or digits, with single spaces between words. A space counts towards the limit. The helper [usable_name](00-files.md#named-marksc) checks one character at a time. These are choices for this guide. C itself allows other spellings.

![Look between the r and the closing bracket.](../../../assets/illustrations/office-video/names-name-rules-desk.png)

## 2. Save `name-rules.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "named-marks.h"
#include <stdio.h>

int main(void)
{
    const char *names[] = {
        "east door", "east door ", "east  door", "East door", "", "gate 2"
    };
    for (size_t i = 0; i < sizeof names / sizeof names[0]; ++i)
        printf("[%s]  %s\n", names[i],
               usable_name(names[i]) ? "Use" : "Check");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra name-rules.c named-marks.c -o name-rules.exe
.\name-rules.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra name-rules.c named-marks.c -o name-rules
./name-rules
```

## 4. Check the result

Compare your terminal with this example.

```text
[east door]  Use
[east door ]  Check
[east  door]  Check
[East door]  Check
[]  Check
[gate 2]  Use
```

The first line ends immediately after r. The next has a space between the r and the closing bracket. The reader also rejects two spaces together. `strchr` looks for the current character in a string of allowed letters and digits. An empty name is rejected before the program can inspect its last character.

![A single space between words and a digit are allowed.](../../../assets/illustrations/office-video/names-name-rules-result.png)

## 5. Try one change

Add `" gate 2"`, `"gate-2"` and `"gate 20"` to the array. Only the last one should be accepted. Find the precise character that stops each of the other two.

[Previous](06-name-space.md) · [Next](08-add-a-card.md) · [Course contents](index.md) · [Office conversation 319](../../../videos/scripts/meet-umicom/319-name-rules.md)
