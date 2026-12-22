<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/17-three-modes.md

PURPOSE:
Compare three search rules on the same saved labels.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Choose a start, a fragment or a word

A search box may ask how much of a name you remember. Use [lift-names.txt](00-files.md#lift-namestxt) to compare three possible answers to that question.

## 1. Read the three requests aloud

The first asks for a name beginning with lift. The second looks for the letters `ift` together at any position. The last asks for `ift` as a word on its own. Check whether any label contains that whole word.

![Each highlighted group has an l immediately before it.](../../../assets/illustrations/office-video/find-three-modes-desk.png)

## 2. Save `three-modes.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "partial.h"
#include "shelf-file.h"
#include <stdio.h>

static void show(const struct Shelf *s, const char *part, enum Scope mode)
{
    struct Results results;
    enum FindReply r = find_labels(s, part, mode, &results);
    if (r == SEARCHED) print_results(&results);
    else puts(find_reply(r));
}

int main(void)
{
    struct Shelf s = {0};
    if (load_shelf("lift-names.txt", &s).result != SHELF_OK) return 1;
    puts("Starts with lift");
    show(&s, "lift", AT_START);
    puts("Contains ift");
    show(&s, "ift", ANYWHERE);
    puts("Word ift");
    show(&s, "ift", WHOLE_WORD);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra three-modes.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o three-modes.exe
.\three-modes.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra three-modes.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o three-modes
./three-modes
```

## 4. Check the result

Compare your terminal with this example.

```text
Starts with lift
1  [lift]  30
2  [lift] lobby  44
Contains ift
1  l[ift]  30
2  north l[ift]  17
3  l[ift] lobby  44
4  bay l[ift]  9
Word ift
No matching names
```

The first rule leaves out the north and bay pictures because their labels start with other words. The second finds the same three letters in every label. The last finds no separate word called ift. Each search starts with a fresh list of choices.

![To compare just the rules, repeat with the same text each time.](../../../assets/illustrations/office-video/find-three-modes-result.png)

## 5. Try one change

Run all three calls with `lift` and change the printed headings to match. Predict counts of two, four and four. Then try `north lift` with `WHOLE_WORD`. Use `ANYWHERE` when the request contains several words.

[Previous](16-saved-starts.md) · [Next](18-two-labels-one-photo.md) · [Course contents](index.md) · [Office conversation 369](../../../videos/scripts/meet-umicom/369-three-modes.md)
