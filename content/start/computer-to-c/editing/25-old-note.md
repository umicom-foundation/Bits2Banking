<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/25-old-note.md

PURPOSE:
Distinguish a missing change from a competing one.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find which version changed

Compare 73 with 72. You know they differ, but you cannot tell which one changed. Put the original value of 72 back on the left. What can you tell now?

## 1. Compare each side with the original

If the incoming value still equals the original, only the current value changed. Keep it. If the current value still equals the original, take the incoming change. First handle agreement as in the previous exercise.

![Find the unchanged side. 72              72          33        TAKE](../../../assets/illustrations/c-workshop/score-series/edit-25-trace.svg)

## 2. Read `keep-current.c`

Save these supporting files in the same folder. [resolve-score.h](../../../labs/native/score-series/resolve-score.h) and [resolve-score.c](../../../labs/native/score-series/resolve-score.c)

Save [keep-current.c](../../../labs/native/score-series/keep-current.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "resolve-score.h"
#include <stdio.h>

int main(void)
{
    enum action current_only = decide(72, 73, 72);
    enum action incoming_only = decide(72, 72, 33);
    printf("Keep current: %d\n", current_only == KEEP);
    printf("Take incoming: %d\n", incoming_only == TAKE);
    return current_only != KEEP || incoming_only != TAKE;
}
```

The calls differ in which argument holds the original score a second time. Read them as original, current, incoming. The result depends on equality, not on which number is larger.

## 3. Build and check the result

Choose one terminal in the folder containing `keep-current.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra keep-current.c resolve-score.c -o keep-current.exe
.\keep-current.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra keep-current.c resolve-score.c -o keep-current
./keep-current
echo $?
```

![Inspect both decisions. Take incoming: 1](../../../assets/illustrations/c-workshop/score-series/edit-25-result.svg)

Try `decide(72, 33, 72)` for the first call. The smaller number should be kept. If you get TAKE, check the order of the last two arguments.

[Practice guide](../../../simple-steps/check-an-edition.md) · [File and compiler reference](../../../wiki/caption-editor.md)

[Previous](24-agreement.md) · [Episode 187](../../../videos/scripts/meet-umicom/187-old-note.md) · [Next](26-missing-id.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish an unchanged note from a deliberate request to reverse a later edit.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
