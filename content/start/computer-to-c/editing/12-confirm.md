<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/12-confirm.md

PURPOSE:
Require the full decision word before changing a score.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare the complete decision word

Enter `APPLY` on one run and `CANCEL` on another. Both are complete answers. What should happen if you type just the first letter?

## 1. Read the comparison

The library function `strcmp` compares two strings and returns zero for equal text. A single capital A and the word APPLY share the first byte. They differ at the next byte. Compare the whole line after the reader removes its ending.

![Look beyond the first letter. APPLY plus a space    extra character](../../../assets/illustrations/c-workshop/score-series/edit-12-trace.svg)

## 2. Read `confirm-word.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c)

Save [confirm-word.c](../../../labs/native/score-series/confirm-word.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "bounded.h"
#include <string.h>

int main(void)
{
    char line[16];
    int score = 72;
    puts("Change 72 to 33? Type APPLY or CANCEL");
    enum line_state state = read_line(stdin, line, sizeof line);
    if (state == LINE_ERROR)
        return 2;
    if (state == LINE_OK && strcmp(line, "APPLY") == 0)
        score = 33;
    else if (state != LINE_OK || strcmp(line, "CANCEL") != 0) {
        puts("Decision not recognised");
        return 1;
    }
    printf("Score: %d\n", score);
    return 0;
}
```

The first condition requires a valid line and a match. If reading fails, neither comparison may inspect the buffer. Short-circuit evaluation skips a comparison as soon as the preceding test settles the answer.

## 3. Build and check the result

Choose one terminal in the folder containing `confirm-word.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra confirm-word.c bounded.c -o confirm-word.exe
.\confirm-word.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra confirm-word.c bounded.c -o confirm-word
./confirm-word
echo $?
```

![Try the shorter answer. Decision not recognised](../../../assets/illustrations/c-workshop/score-series/edit-12-result.svg)

Type `A`, then try `apply` and `APPLY ` with a trailing space. Each should be declined with status 1. Check that the comparison uses `== 0` if a different word is accepted.

[Practice guide](../../../simple-steps/review-a-caption.md) · [File and compiler reference](../../../wiki/caption-editor.md)

[Previous](11-typing.md) · [Episode 176](../../../videos/scripts/meet-umicom/176-confirm.md) · [Next](13-desk.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Accept a complete instruction and handle an uncertain answer without applying it.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Ask for a decision after the preview

You’ve checked the spelling and the program asks whether to apply the change. What should happen if your fingers hit Enter while you’re still typing? Let the editor recognise two complete words and ask again for anything uncertain.

## 1. Follow the loop

The program starts with a prepared proposal. Watch the `for` loop. `continue` returns to the question. `break` takes you out to the final print. We keep the question separate from the title so a photograph can even be called `cancel`.

![Typing a repeats the question and leaves the current caption unchanged.](../../../assets/illustrations/office-video/caption-confirm-desk.png)

## 2. Save `confirm.c`

Use the [practice folder and support files](00-files.md). The compile command names every C file for this example. Keep the matching header files in the same folder.

```c
#include "edit.h"
#include "row.h"
#include <string.h>

int main(void)
{
    struct Picture photo = {12, "Door \"A\""};
    struct Edit edit;
    if (propose(&photo, "West door", &edit) != EDIT_OK) return 1;
    printf("%s -> %s\n", edit.before.title, edit.after.title);

    for (;;) {
        puts("Type apply or cancel");
        struct Row reply;
        enum RowResult read = read_row(stdin, &reply);
        if (read == ROW_ERROR) {
            puts("Input error");
            return 1;
        }
        if (read == ROW_END) break;
        if (read != ROW_OK) continue;
        if (strcmp(reply.text, "cancel") == 0) break;
        if (strcmp(reply.text, "apply") == 0) {
            photo = edit.after;
            break;
        }
        puts("Try the whole word");
    }
    printf("Current: %s\n", photo.title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra confirm.c row.c edit.c record.c -o confirm.exe
.\confirm.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra confirm.c row.c edit.c record.c -o confirm
./confirm
```

## 4. Follow the conversation

Type `a` and press Enter, then type `apply` and press Enter. Compare your terminal with this example.

```text
Door "A" -> West door
Type apply or cancel
a
Try the whole word
Type apply or cancel
apply
Current: West door
```

Type `a`, press Enter, then type `apply` and press Enter again. The incomplete reply reaches the message at the bottom of the loop. Only a full match with `apply` reaches the assignment. An empty line asks again. End of input exits the loop without accepting the draft.

![Apply succeeds on its own. Apply later leaves the choice open until cancel.](../../../assets/illustrations/office-video/caption-confirm-result.png)

## 5. Try one change

Try `apply later` and then `cancel`. You should see the question twice and finish with `Current: Door "A"`. An overlong line also brings the question back. The reader consumed the rest of that line, so its tail cannot supply the next answer.

[Previous](11-typing.md) · [Next](13-desk.md) · [Course contents](index.md) · [Office conversation 176](../../../videos/scripts/meet-umicom/176-confirm.md)

-->
