<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/34-request-mark.md

PURPOSE:
Turn a typed symbol into a choice of search method.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the first character of a request

The request `li` brings back different names depending on where you look. Put a short instruction in front of the letters. In this viewer you decide what each symbol means.

## 1. Separate the instruction from the letters

Copy `:li`, `/li` and `=li` on three lines. Draw a vertical line after the first character of each. The part to the left chooses the search. The part to the right is the text to find.

![Only the first character selects the search method.](../../../assets/illustrations/office-video/find-request-mark-desk.png)

## 2. Save `request-mark.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "partial.h"
#include "shelf-file.h"
#include <stdio.h>

static void ask(const struct Shelf *desk, const char *line)
{
    enum Scope mode;
    switch (line[0]) {
    case ':': mode = AT_START; break;
    case '/': mode = ANYWHERE; break;
    case '=': mode = WHOLE_WORD; break;
    default: puts("Choose :, / or ="); return;
    }
    struct Results menu;
    puts(line);
    enum FindReply r = find_labels(desk, line + 1, mode, &menu);
    if (r == SEARCHED) print_results(&menu);
    else puts(find_reply(r));
}

int main(void)
{
    struct Shelf desk = {0};
    if (load_shelf("lift-names.txt", &desk).result != SHELF_OK) return 1;
    ask(&desk, ":li");
    ask(&desk, "/li");
    ask(&desk, "=li");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra request-mark.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o request-mark.exe
.\request-mark.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra request-mark.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o request-mark
./request-mark
```

## 4. Check the result

Compare your terminal with this example.

```text
:li
1  [li]ft  30
2  [li]ft lobby  44
/li
1  [li]ft  30
2  north [li]ft  17
3  [li]ft lobby  44
4  bay [li]ft  9
=li
No matching names
```

`line[0]` is one character. In a `case` we put that character in single quotes. `line + 1` points to the beginning of the remaining string. Even a line containing only a slash has a string there. It starts with the end marker, so the request needs more text.

![In lift, the letters li are followed by ft.](../../../assets/illustrations/office-video/find-request-mark-result.png)

## 5. Try one change

Change only the last request to `=lift`. This time four names contain that complete word. Why does `north lift` qualify even though its first letter is n?

[Previous](33-one-candidate.md) · [Next](35-number-or-row.md) · [Course contents](index.md) · [Office conversation 386](../../../videos/scripts/meet-umicom/386-request-mark.md)
