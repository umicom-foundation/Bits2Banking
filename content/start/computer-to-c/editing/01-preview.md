<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/01-preview.md

PURPOSE:
Change one letter in a draft and keep the original caption.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Make a private copy of a caption

Sara thinks picture 12 shows door B. The catalogue says `Door "A"`. She wants to put both captions beside the photograph before she decides. If we change the only copy we have, what can we show her on the left?

## 1. Find the letter

Write `Door "A"` on two slips of paper. On the second slip, count from zero. D is 0, the space is 4 and the opening quotation mark is 5. Underline A at position 6. The quotation marks are part of the caption.

Look at [the two fields in record.h](00-files.md). `id` holds the picture number. `title` is an array inside that same structure. The declaration `struct Picture draft = current;` gives the draft its own copy of both fields.

![Two copies of Door "A" with position 6 marked below each A.](../../../assets/illustrations/office-video/caption-preview-desk.png)

## 2. Save `preview.c`

Use the [practice folder and support files](00-files.md). Keep `record.h` beside it.

```c
#include "record.h"
#include <stdio.h>

int main(void)
{
    struct Picture current = {12, "Door \"A\""};
    struct Picture draft = current;

    /* Only this known caption has its door letter at position six. */
    draft.title[6] = 'B';
    printf("Current %d: %s\n", current.id, current.title);
    printf("Preview %d: %s\n", draft.id, draft.title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra preview.c -o preview.exe
.\preview.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra preview.c -o preview
./preview
```

## 4. Check the result

Compare your terminal with this example.

```text
Current 12: Door "A"
Preview 12: Door "B"
```

The backslashes in `\"` let you put quotation marks inside a C string. They do not appear on the slips. The single quotes around `'B'` mean one character. Changing it leaves the closing quote and the end of the text in place.

![The draft changes to Door B and the current caption still says Door A.](../../../assets/illustrations/office-video/caption-preview-result.png)

## 5. Try one change

Replace `'B'` with `'C'` and compile again. Check which line changes. To cancel, let the program end. It never assigns the draft back to the current picture or opens a file. For an unfamiliar title we’ll check the complete text instead of guessing where the letter is.

[Previous](../records/48-remember-id.md) · [Next](02-alias.md) · [Course contents](index.md) · [Office conversation 165](../../../videos/scripts/meet-umicom/165-preview.md)
