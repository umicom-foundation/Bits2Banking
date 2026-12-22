<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/16-saved-starts.md

PURPOSE:
Read saved bookmarks and look up a prepared prefix.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the original list and find the matches

The next visitor needs the entrance with the sign. We have a new list for today’s visit. Use [visit-names.txt](00-files.md#visit-namestxt). Keep the combined list from the previous chapter separate.

## 1. Check the heading and all four cards

Read the first line. It identifies the reception guide. The next four lines hold names and photo numbers. Copy the file into the same folder as the program. Predict which lines will match `EAST` before you compile.

![The heading identifies the guide. Four bookmarks follow.](../../../assets/illustrations/office-video/find-saved-starts-desk.png)

## 2. Save `saved-starts.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "partial.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Report file = load_shelf("visit-names.txt", &desk);
    if (file.result != SHELF_OK) {
        puts(shelf_message(file.result));
        return 1;
    }

    struct Results found;
    enum FindReply r = find_labels(&desk, "EAST", AT_START, &found);
    if (r != SEARCHED) {
        puts(find_reply(r));
        return 1;
    }
    print_results(&found);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra saved-starts.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o saved-starts.exe
.\saved-starts.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra saved-starts.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o saved-starts
./saved-starts
```

## 4. Check the result

Compare your terminal with this example.

```text
1  [east] entry  8
2  [east] lobby  44
```

The file reader checks the heading and all the cards first. `AT_START` compares the prepared request with the beginning of each saved label. The brackets show what matched. The last number on each line identifies the photograph. The search does not open either photo.

![The matches stay in the same order as the file.](../../../assets/illustrations/office-video/find-saved-starts-result.png)

## 5. Try one change

Change `EAST` to `East L`. Expect one line beginning with 1 and ending in 44. Now try `south`. A valid request with no matches should print `No matching names`.

[Previous](15-search-spelling.md) · [Next](17-three-modes.md) · [Course contents](index.md) · [Office conversation 368](../../../videos/scripts/meet-umicom/368-saved-starts.md)
