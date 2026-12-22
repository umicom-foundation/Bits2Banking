<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/03-shorter.md

PURPOSE:
Trace the end of a C string when a shorter title replaces a longer one.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Mark the end of a shorter title

The printer needs a short label. Sara types `Dock` over `Pier seven` and finds the old word still on the proof. C needs a way to tell where the replacement ends.

## 1. Follow the old ending

Write `Pier seven` in a row of boxes. Put `\0` in the next box. This zero byte marks the end of a C string. Now fill the first four boxes with `Dock`. Stop there. What follows the k?

The first copy below moves just four letters. The old zero at position 10 is still there, so both calls to `printf` have a valid string to read.

![The four letters Dock leave a space and seven before the old zero.](../../../assets/illustrations/office-video/caption-shorter-desk.png)

## 2. Save `shorter.c`

Use the [practice folder and support files](00-files.md). Keep `record.h` beside it.

```c
#include "record.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct Picture draft = {12, "Pier seven"};
    const char name[] = "Dock";

    /* Leave the old terminator intact to make the leftover word visible. */
    memcpy(draft.title, name, strlen(name));
    printf("Letters only: [%s]\n", draft.title);

    draft.title[strlen(name)] = '\0';
    printf("With the end: [%s]\n", draft.title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra shorter.c -o shorter.exe
.\shorter.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra shorter.c -o shorter
./shorter
```

## 4. Check the result

Compare your terminal with this example.

```text
Letters only: [Dock seven]
With the end: [Dock]
```

`strlen(name)` is four. The zero goes at index four, immediately after the k. The brackets tell you exactly what the program printed. The bytes after the zero can still be present. Stopping the display does not erase them.

![The new zero at position 4 stops the output after Dock.](../../../assets/illustrations/office-video/caption-shorter-result.png)

## 5. Try one change

Try `"Quay"`. Expect `[Quay seven]` and then `[Quay]`. For this exercise use only these short names. To copy a known, fitting string in one operation you can include its zero byte with `strlen(name) + 1`. Next we’ll check the space before accepting a title of unknown length.

[Previous](02-alias.md) · [Next](04-fit.md) · [Course contents](index.md) · [Office conversation 167](../../../videos/scripts/meet-umicom/167-shorter.md)
