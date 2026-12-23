<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/01-preview.md

PURPOSE:
Preview a score in a separate structure and check the original value.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Make a separate copy of a score

At the end of [the search lesson](../records/48-remember-id.md), original position 3 held 72. In the first set of three scores it held 33. How can you show both versions at once?

## 1. Draw the two fields

A structure groups related values. In `struct result`, the first integer holds the original position and the second holds the score. Write `3` and `72` side by side. Copy both numbers onto the next line. Change only the second number on that line to `33`.

![Copy both fields. draft.score = 33;](../../../assets/illustrations/c-workshop/score-series/edit-01-trace.svg)

## 2. Read `copy-result.c`

Save [copy-result.c](../../../labs/native/score-series/copy-result.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

struct result {
    int position;
    int score;
};

int main(void)
{
    struct result current = {3, 72};
    struct result draft = current;
    draft.score = 33;
    printf("Current %d: %d\n", current.position, current.score);
    printf("Draft   %d: %d\n", draft.position, draft.score);
    return current.score != 72 || draft.score != 33;
}
```

The declaration `struct result draft = current;` creates a second object with the values of the first. The dot selects one field. The assignment to `draft.score` leaves `current.score` alone. The program returns zero when both readings are as expected.

## 3. Build and check the result

Choose one terminal in the folder containing `copy-result.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra copy-result.c -o copy-result.exe
.\copy-result.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra copy-result.c -o copy-result
./copy-result
echo $?
```

![Read the two structures. Draft   3: 33](../../../assets/illustrations/c-workshop/score-series/edit-01-result.svg)

Change the proposed score to 73 in the assignment and the final check. Before rebuilding, write down both output lines. If both scores change, look at the name to the left of the dot. If the status is 1, check whether you also updated the expected value.

[Set up your editor and compiler](00-files.md)

[Previous](../records/48-remember-id.md) · [Episode 165](../../../videos/scripts/meet-umicom/165-preview.md) · [Next](02-alias.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Change one letter in a draft and keep the original caption.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
