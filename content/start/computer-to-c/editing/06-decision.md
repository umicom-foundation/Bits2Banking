<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/06-decision.md

PURPOSE:
Keep a proposed change apart from the current picture until the reader chooses Apply.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Preview a change and cancel it

The sign in Sara’s photograph reads `West door`. She wants to check the proof before changing the catalogue. Give her two choices, `apply` and `cancel`. This first program takes that choice as a word on the command line.

## 1. Follow the two choices

Open [edit.c and edit.h](00-files.md). `propose` runs the checks from the last two lessons. When it returns `EDIT_OK`, the `before` field holds the old picture and `after` holds the proposed one. The only assignment to `picture` after its declaration is inside the Apply branch.

In this example the picture cannot move while the program is running. We’ll handle a whole sheet next.

![Picture 12 appears twice, once with the current title and once with the proposed title.](../../../assets/illustrations/office-video/caption-decision-desk.png)

## 2. Save `decision.c`

Use the [practice folder and support files](00-files.md). The compile command names every C file for this example. Keep the matching header files in the same folder.

```c
#include "edit.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[])
{
    struct Picture picture = {12, "Door \"A\""};
    struct Edit edit;
    if (argc != 2 || (strcmp(argv[1], "apply") != 0 &&
                      strcmp(argv[1], "cancel") != 0)) {
        puts("Choose apply or cancel");
        return 1;
    }
    if (propose(&picture, "West door", &edit) != EDIT_OK) {
        return 1;
    }
    printf("Preview: %s -> %s\n", edit.before.title, edit.after.title);
    if (strcmp(argv[1], "apply") == 0) {
        picture = edit.after;
    }
    printf("Current: %s\n", picture.title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra decision.c edit.c record.c -o decision.exe
.\decision.exe cancel
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra decision.c edit.c record.c -o decision
./decision cancel
```

## 4. Check the result

Compare your terminal with this example.

```text
Preview: Door "A" -> West door
Current: Door "A"
```

On Cancel we pass over the assignment. Nothing needs restoring because the original was never overwritten. Both choices print the same preview. Only the final line tells you which title the program kept.

![Cancel keeps Door A and Apply selects West door in memory.](../../../assets/illustrations/office-video/caption-decision-result.png)

## 5. Try one change

Run the command again with `apply`. Expect `Current: West door`. Now try `aply`. The program should ask for a recognised choice. Every run starts with the same photograph in memory. Later you’ll save a separate copy to disk.

[Previous](05-same.md) · [Next](07-moved-edit.md) · [Course contents](index.md) · [Office conversation 170](../../../videos/scripts/meet-umicom/170-decision.md)
