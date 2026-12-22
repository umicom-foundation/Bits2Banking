<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/15-search-spelling.md

PURPOSE:
Use one function to prepare a short English search request.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the request before searching

The saved label can hold twelve characters. A complete search request can have extra spaces or capital letters. Let’s show the reader exactly what we intend to compare.

## 1. Follow the decisions in the helper

Open [prepare_part](00-files.md#partialc). Follow the first request through it. Extra spaces disappear, capitals become lowercase, and the remaining text has to fit. A punctuation mark gets a message instead of quietly changing the request.

![An acceptable request still has to be looked up.](../../../assets/illustrations/office-video/find-search-spelling-desk.png)

## 2. Save `search-spelling.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "partial.h"
#include <stdio.h>

int main(void)
{
    const char *requests[] = {"  East  L ", "BAY 2", "   ", "east!", "meeting rooms"};
    for (size_t i = 0; i < 5; ++i) {
        char copy[NAME_LIMIT + 1];
        enum FindReply result = prepare_part(requests[i], copy);
        if (result == SEARCHED)
            printf("Search [%s]\n", copy);
        else
            puts(find_reply(result));
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra search-spelling.c partial.c named-marks.c -o search-spelling.exe
.\search-spelling.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra search-spelling.c partial.c named-marks.c -o search-spelling
./search-spelling
```

## 4. Check the result

Compare your terminal with this example.

```text
Search [east l]
Search [bay 2]
Type part of a name
Use letters, digits and spaces
Use up to 12 characters
```

The function reports a decision separately from the prepared text. The first two replies give us something to look up. The last three explain what needs attention. None of these lines tell us whether the list contains a matching name.

![The last name uses thirteen places, including its space.](../../../assets/illustrations/office-video/find-search-spelling-result.png)

## 5. Try one change

Remove the s from `meeting rooms`. The shorter request uses exactly twelve characters. Then try a gap at the end. Notice that it does not need a place in the finished request.

[Previous](14-space-pending.md) · [Next](16-saved-starts.md) · [Course contents](index.md) · [Office conversation 367](../../../videos/scripts/meet-umicom/367-search-spelling.md)
