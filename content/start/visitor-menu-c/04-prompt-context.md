<!--
Umicom Bits2Banking
File: content/start/visitor-menu-c/04-prompt-context.md

PURPOSE:
Explain step 4 of Select a branch with switch using classify_character.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What happens with no match?

**Select a branch with switch** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

The default branch handles all remaining values.

~~~c
            break;
        default:
            printf("Other: %c\n", text[i]);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/classify_character/step-4.svg)

**How do I know which character reached the default label?**

Look for the character conversion in the output statement. It prints the element at the current position. Read those lines in order and you can trace the two letters through the same branch.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `default:` in `classify_character.c`.
3. Trace H and I through the branch.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Each prints after Other.

[Original output for comparison](../../assets/illustrations/c-workshop/classify_character/output.svg) · [Video script 592](../../videos/scripts/meet-umicom/592-prompt-context.md)

[Previous](03-menu-choice.md) · [Next · Why is there no statement after the first label?](05-ticket-number.md)

<!-- The original description is retained with the earlier lesson below.

Give the same keystroke different meanings at a menu and at a name prompt.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Let Enter cancel just one question

“Can I cancel the search?” Pressing Enter at a name prompt can send us back to the menu. It doesn't have to close the whole program.

## 1. Name the question you're answering

1. At the menu, `n` starts a search and `q` finishes.
2. At the name question, the letters belong to the name. A single `q` is text here.
3. An empty name returns to the menu. An empty command gets a reminder.

Notice the separate variables `command` and `name`. This short example echoes the name so you can check what would be searched.

![The command q leaves the menu. A name of q belongs to the search. An empty name cancels the search.](../../assets/illustrations/visitor-menu/prompt-context-start.png)

## 2. Save `prompt-context.c`

Keep `answer.c` and `answer.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "answer.h"

int main(void)
{
    for (;;) {
        char command[2];
        puts("n / q?");
        enum Answer result = read_answer(stdin, command, sizeof command);
        if (result == END_OF_INPUT) {
            return 0;
        }
        if (result == IO_FAILURE || result == UNFINISHED) {
            return 1;
        }
        if (result == COMPLETE && command[0] == 'q') {
            return 0;
        }
        if (result != COMPLETE || command[0] != 'n') {
            puts("Use n or q.");
            continue;
        }

        char name[32];
        puts("Name? Enter cancels.");
        result = read_answer(stdin, name, sizeof name);
        if (result == END_OF_INPUT) {
            return 0;
        }
        if (result == IO_FAILURE || result == UNFINISHED) {
            return 1;
        }
        if (result != COMPLETE) {
            puts("Invalid line. Returning to menu.");
        } else if (name[0]) {
            printf("Look for [%s]\n", name);
        } else {
            puts("Cancelled.");
        }
    }
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra prompt-context.c answer.c -o prompt-context.exe
$LASTEXITCODE
```

If the status is zero, enter `.\prompt-context.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra prompt-context.c answer.c -o prompt-context && ./prompt-context
```

Type `n`, `q` and `q` on three separate lines. Look closely at which question comes before each `q`.

![At the name prompt q is echoed as a search term. The second q at the menu exits.](../../assets/illustrations/visitor-menu/prompt-context-result.png)

## 4. Read the result

Each read has its own instructions. We look for a quit command straight after the first read. There's no such check after the second. Its result tells us whether we have a complete line, and `name[0]` tells us whether that line has any text.

An unfinished line is different from pressing Enter alone. In this program an unfinished command or name ends the run with status one.

## 5. Try one change

Choose `n` and press Enter alone at the name question. Expect `Cancelled.` Now press Enter again. Why do you see `Use n or q.` this time? Choose `q` to finish.

[Previous](03-menu-choice.md) · [Next](05-ticket-number.md) · [Course contents](index.md) · [Office conversation 592](../../videos/scripts/meet-umicom/592-prompt-context.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Trace H and I through the branch.
-->
