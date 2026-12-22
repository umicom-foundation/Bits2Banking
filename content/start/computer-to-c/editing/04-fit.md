<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/04-fit.md

PURPOSE:
Reject an incomplete or invalid title before it reaches a preview.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a title before accepting it

Two captions arrive from the exhibition office. `North entry` should fit exactly. `North entry2` has one more character. Keeping only the beginning would quietly give two different pictures the same label.

## 1. Count every byte

Count the letters and the space. The first caption takes eleven bytes in this ASCII exercise. The twelfth byte holds the end marker. Use the existing `parse_record` rules to check the whole title. To give the parser its usual input, build a line containing the number, a colon, a space and the proposed title.

The longest allowed line has three digits, two separator characters and eleven title characters. `line[17]` includes one more byte for the end.

![North entry fits with a zero. North entry2 occupies every box before the zero.](../../../assets/illustrations/office-video/caption-fit-desk.png)

## 2. Save `fit.c`

Use the [practice folder and support files](00-files.md). The compile command names every C file for this example. Keep the matching header files in the same folder.

```c
#include "record.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[])
{
    struct Picture current = {12, "Door \"A\""};
    if (argc != 2) {
        puts("Supply one title in quotes");
        return 1;
    }

    char line[17];
    struct Picture draft;
    if (strlen(argv[1]) >= sizeof current.title) {
        puts("At most 11 bytes");
        return 1;
    }
    int n = snprintf(line, sizeof line, "%d: %s", current.id, argv[1]);
    /* Never pass a shortened line to the parser as a complete request. */
    if (n < 0 || (size_t)n >= sizeof line ||
        parse_record(line, &draft) != VALID) {
        puts("Check the title");
        return 1;
    }
    printf("Preview %d: [%s]\n", draft.id, draft.title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra fit.c record.c -o fit.exe
.\fit.exe "North entry"
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra fit.c record.c -o fit
./fit "North entry"
```

## 4. Check the result

Compare your terminal with this example.

```text
Preview 12: [North entry]
```

`snprintf` reports how many characters it would need, excluding the end marker. A negative result signals trouble. A nonnegative result at least as large as the buffer means the full text didn’t fit. The two checks come before the parser. A title can still fail the parser because of its spelling, for example a space at the end.

![Three titles show acceptance, excessive length and an unwanted trailing space.](../../../assets/illustrations/office-video/caption-fit-result.png)

## 5. Try one change

Try `"North entry2"` and expect `At most 11 bytes`. Try `"Dock "` with a space just inside the last quote and expect `Check the title`. Keep the quotes around each phrase so the terminal passes one argument.

[Previous](03-shorter.md) · [Next](05-same.md) · [Course contents](index.md) · [Office conversation 168](../../../videos/scripts/meet-umicom/168-fit.md)
