<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/12-confirm.md

PURPOSE:
Accept a complete instruction and handle an uncertain answer without applying it.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
