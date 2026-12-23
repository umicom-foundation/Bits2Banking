<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/04-fit.md

PURPOSE:
Check the output length before accepting a formatted score.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the space for a formatted number

You have a four-byte array. For the first call, allow the formatter to use just three of its bytes. For the second, let it use all four. Will both calls produce the complete number?

## 1. Reserve the last byte

The function `snprintf` takes a destination, an available size and a format. For a positive capacity it leaves room for the zero byte. When formatting succeeds its return value tells you how many characters the full text needs, excluding the terminator. A negative result signals an error.

![Three digits need four bytes. 4           '1' '0' '0' \\0        3](../../../assets/illustrations/c-workshop/score-series/edit-04-trace.svg)

## 2. Read `format-limit.c`

Save [format-limit.c](../../../labs/native/score-series/format-limit.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

static int show(int score, size_t capacity)
{
    char text[4];
    if (capacity == 0 || capacity > sizeof text)
        return 0;

    int n = snprintf(text, capacity, "%d", score);
    if (n < 0)
        return 0;
    if ((size_t)n >= capacity) {
        printf("Need %d digits plus the end marker\n", n);
        return 0;
    }
    printf("Complete: %s\n", text);
    return 1;
}

int main(void)
{
    int small = show(100, 3);
    int exact = show(100, 4);
    return small || !exact;
}
```

Check the signed result before converting it to `size_t`, the unsigned type used for sizes. If the required length is equal to the capacity, the terminator cannot fit alongside all the digits. The program reports the problem instead of treating a shortened number as a score.

## 3. Build and check the result

Choose one terminal in the folder containing `format-limit.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra format-limit.c -o format-limit.exe
.\format-limit.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra format-limit.c -o format-limit
./format-limit
echo $?
```

![Reject the shortened output. Complete: 100](../../../assets/illustrations/c-workshop/score-series/edit-04-result.svg)

Use 72 in both calls. It fits in three bytes, so both calls should succeed. The last line of `main` checks that the smaller case failed for 100. For the new experiment change that check to `return !small || !exact;`. If your program accepts 10 for 100, check the comparison with the capacity.

[Set up your editor and compiler](00-files.md)

[Previous](03-shorter.md) · [Episode 168](../../../videos/scripts/meet-umicom/168-fit.md) · [Next](05-same.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Reject an incomplete or invalid title before it reaches a preview.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
