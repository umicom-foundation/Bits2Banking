<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/19-ask-the-list.md

PURPOSE:
Read complete lines and keep an invalid request separate from a search with no results.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a new search at the keyboard

The last examples put the search inside the program. This time you can change your mind without recompiling. Start with [visit-names.txt](00-files.md#visit-namestxt).

## 1. Follow a line from the keyboard

The earlier [line reader](00-files.md#rowc) accepts up to sixteen printable characters at a time. The search itself allows twelve after adjusting capitals and spaces. An empty line ends this little program. A line of spaces reaches the spelling check.

![The reader waits for Enter before doing the search.](../../../assets/illustrations/office-video/find-ask-the-list-desk.png)

## 2. Save `ask-the-list.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "partial.h"
#include "shelf-file.h"
#include "row.h"
#include <stdio.h>

int main(void)
{
    struct Shelf s = {0};
    if (load_shelf("visit-names.txt", &s).result != SHELF_OK) return 1;
    puts("Search anywhere. Empty line ends.");
    for (;;) {
        struct Row line;
        enum RowResult input = read_row(stdin, &line);
        if (input == ROW_END) break;
        if (input == ROW_ERROR) return 1;
        if (input != ROW_OK) {
            puts("Check the input line");
            continue;
        }
        if (!line.text[0]) break;
        struct Results results;
        enum FindReply r = find_labels(&s, line.text, ANYWHERE, &results);
        if (r == SEARCHED) print_results(&results);
        else puts(find_reply(r));
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra ask-the-list.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o ask-the-list.exe
.\ask-the-list.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra ask-the-list.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o ask-the-list
./ask-the-list
```

## 4. Type the request

Type `EAST`, `east!`, `west` and `ramp`, each on its own line. Press Enter again on an empty line. The example shows the replies only. Compare your terminal with this example.

```text
Search anywhere. Empty line ends.
1  [east] entry  8
2  [east] lobby  44
Use letters, digits and spaces
No matching names
1  side [ramp]  21
```

All four requests use the same file. `east!` fails the spelling rule. `west` is a good request but no bookmark has that spelling in this list. The final reply shows that both situations let you try another name.

![A spelling error and an empty result need different replies.](../../../assets/illustrations/office-video/find-ask-the-list-result.png)

## 5. Try one change

Paste `east entry 123456` on one line. Those seventeen characters are too many for the line reader. On the next line type `entry`. A rejected line should never leave its last few characters waiting to become another request.

[Previous](18-two-labels-one-photo.md) · [Next](20-choose-a-line.md) · [Course contents](index.md) · [Office conversation 371](../../../videos/scripts/meet-umicom/371-ask-the-list.md)
