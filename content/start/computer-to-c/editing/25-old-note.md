<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/25-old-note.md

PURPOSE:
Distinguish an unchanged note from a deliberate request to reverse a later edit.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep a correction made after the notes were written

Adam checked the words `Bay 2` against the original photograph. He copied the title onto his reply. Before that reply arrived, the office replaced Bay 2 with Loading bay. Should Adam’s reply erase the newer wording?

## 1. Match the note with its own edition

For these notes, the photographer and editor agreed that a line repeating the original means “I checked this”. If the writer actually wants to undo a later change, they must review the later copy first.

Compare the note with the original before you compare it with today’s title.

![The morning note repeats the morning title and arrives after the edit.](../../../assets/illustrations/office-video/caption-old-note-desk.png)

## 2. Save `old-note.c`

Use the [practice folder and support files](00-files.md). Use the headers from the first set of exercises.

```c
#include "edit.h"
#include <stdio.h>

int main(void)
{
    struct Picture original = {5, "Bay 2"};
    struct Picture note = {5, "Bay 2"};
    struct Picture latest = {5, "Loading bay"};
    if (same_picture(&original, &note)) {
        puts("No edit requested");
    } else {
        puts("Check the new request");
    }
    printf("Keep: %s\n", latest.title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra old-note.c edit.c record.c -o old-note.exe
.\old-note.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra old-note.c edit.c record.c -o old-note
./old-note
```

## 4. Check the result

Compare your terminal with this example.

```text
No edit requested
Keep: Loading bay
```

The note agrees with the copy Adam saw. His words do differ from the latest title. Applying the note just because those two differ would undo somebody else’s correction. We haven’t assigned anything to `latest`.

![Because the note repeats the original, the newer caption survives.](../../../assets/illustrations/office-video/caption-old-note-result.png)

## 5. Try one change

Use `"Bay 3"` in the note. Expect `Check the new request`. The old and proposed names now differ, so we need another decision. The existing caption should remain Loading bay until that review.

[Previous](24-agreement.md) · [Next](26-missing-id.md) · [Course contents](index.md) · [Office conversation 187](../../../videos/scripts/meet-umicom/187-old-note.md)
