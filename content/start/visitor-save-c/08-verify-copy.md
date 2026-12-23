<!--
Umicom Bits2Banking
File: content/start/visitor-save-c/08-verify-copy.md

PURPOSE:
Explain step 8 of Save a table of scores as text using write_table.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does the exit status agree with the message?

**Save a table of scores as text** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

The final two expressions use the same condition.

~~~c
    puts(ok ? "Saved table.txt" : "Write failed");
    return ok ? 0 : 1;
}
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/write_table/step-8.svg)

**Why does a true value give the system a zero?**

The variable records whether the work succeeded. The return expression translates that answer into the program’s exit convention. Read the message first, then check the status before starting another command.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Use a fresh folder each time you run this program. Keep the earlier file for comparison.
2. Find `return ok ? 0 : 1;` in `write_table.c`.
3. Compare the message and exit code for a fresh file.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Saved corresponds to status zero.

[Original output for comparison](../../assets/illustrations/c-workshop/write_table/output.svg) · [Video script 684](../../videos/scripts/meet-umicom/684-verify-copy.md)

[Previous](07-confirm-copy.md) · [Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Reload both files and check names, order and the single intended quantity change.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check every ticket in the saved copy

You can find two files in the folder. How can you check that the correct ticket changed and nobody else's order moved?

## 1. Write the rule before looking at the copy

1. Finish [the confirmation exercise](07-confirm-copy.md) and keep both text files.
2. Write `same name` beside each of the seven tickets.
3. Write `same quantity` beside every ticket except number 6. Beside that ticket write `Alison, two`.

![Build an expected list from pages.txt, change just ticket six in memory and compare it with amended.txt.](../../assets/illustrations/visitor-save/verify-copy-start.png)

## 2. Save `verify-copy.c`

Keep `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "desk.h"

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("pages.txt", &desk)) {
        return 1;
    }
    if (desk.used < 6 || strcmp(desk.rows[5].name, "Alison") != 0 ||
        desk.rows[5].copies != 1) {
        puts("Check ticket 6 in pages.txt.");
        return 1;
    }
    struct Desk draft = desk;
    draft.rows[5].copies = 2;
    struct Desk saved = {0};
    if (!load_desk("amended.txt", &saved)) {
        return 1;
    }
    if (saved.used != draft.used) {
        puts("The number of requests changed.");
        return 1;
    }
    for (size_t i = 0; i < saved.used; ++i) {
        if (strcmp(saved.rows[i].name, draft.rows[i].name) != 0 ||
            saved.rows[i].copies != draft.rows[i].copies) {
            printf("Check ticket %zu in the saved copy.\n", i + 1);
            return 1;
        }
    }
    printf("Checked %zu tickets.\n", saved.used);
    puts("Only Alison's quantity changed from 1 to 2.");
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra verify-copy.c desk.c request.c answer.c copies.c -o verify-copy.exe
$LASTEXITCODE
```

If the status is zero, enter `.\verify-copy.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra verify-copy.c desk.c request.c answer.c copies.c -o verify-copy && ./verify-copy
```

Read the ticket count as well as the message underneath. With the original practice list the count should be seven.

![The program checks seven tickets. Only Alison changes from one to two copies.](../../assets/illustrations/visitor-save/verify-copy-result.png)

## 4. Read the result

The fresh call to `load_desk` reads the saved copy from the folder. The comparison checks the request fields in order. A value written as `02` may read as the number two, so this check says nothing about identical spelling of numbers or line endings.

You have compared the two files as they are now. If the original has changed since the save, you need to resolve that difference first.

## 5. Try one change

Make a separate practice copy of `amended.txt` using Save As in your editor. Call it `trial.txt`. In that copy only, change Sara's three on line 4 to four. Change the second filename in the C program to `trial.txt` and compile again. You should be directed to ticket 2.

[Previous](07-confirm-copy.md) · [Course contents](index.md) · [Office conversation 684](../../videos/scripts/meet-umicom/684-verify-copy.md)

## Sketch the choice before adding buttons

Write the original quantity and the proposed quantity on a card. Draw a box around the action you would allow.

| Original | Proposed | What can I do? |
| ---: | ---: | --- |
| 1 | 1 | Increase the number |
| 1 | 2 | Increase, decrease, reset or save |
| 1 | 5 | Decrease, reset or save |

Which action might create a file? Only Save. Moving through the quantities should leave both files untouched.

[Start with two choices in a window](../visitor-review-c/01-copy-step.md).

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Compare the message and exit code for a fresh file.
-->
