<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/23-three-copies.md

PURPOSE:
Use the earlier catalogue to decide which of two words has changed.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Put three versions of a caption side by side

The printer calls again. Sara’s copy says `West door` and Islam’s says `Staff door`. If you only have those two labels, can you tell whether both people changed the wording?

## 1. Read the common starting point

Draw three columns called Original, Request and Latest. The first one is the title both people saw when they started. Put `Staff door` in it for the first run. Sara asks for West door. The latest copy still says Staff door.

Compare the two later titles with the original separately. Keep the photograph number fixed at 12.

![Two current copies have different words for photograph 12.](../../../assets/illustrations/office-video/caption-three-copies-desk.png)

## 2. Save `three-copies.c`

Use the [practice folder and support files](00-files.md). Use the headers from the first set of exercises.

```c
#include "record.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct Picture original = {12, "Staff door"};
    struct Picture request = {12, "West door"};
    struct Picture latest = {12, "Staff door"};

    /* The three labels in this exercise are all for picture 12. */
    printf("Request differs: %d\n",
           strcmp(original.title, request.title) != 0);
    printf("Latest differs: %d\n",
           strcmp(original.title, latest.title) != 0);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra three-copies.c -o three-copies.exe
.\three-copies.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra three-copies.c -o three-copies
./three-copies
```

## 4. Check the result

Compare your terminal with this example.

```text
Request differs: 1
Latest differs: 0
```

One means the text differs. Zero means the text still agrees. This is the reverse of the equality question we asked in [the earlier comparison](05-same.md). We know which labels differ from the starting point. We cannot work out who typed a word from its spelling alone.

![Changing the original changes which of the other two labels differs from it.](../../../assets/illustrations/office-video/caption-three-copies-result.png)

## 5. Try one change

Change only the original to `"Door \"A\""` in your program. Expect two ones. The later labels have stayed exactly the same, yet the answer has changed. Keep this second set of three captions in mind for the next exercises.

[Previous](22-two-editors.md) · [Next](24-agreement.md) · [Course contents](index.md) · [Office conversation 185](../../../videos/scripts/meet-umicom/185-three-copies.md)
