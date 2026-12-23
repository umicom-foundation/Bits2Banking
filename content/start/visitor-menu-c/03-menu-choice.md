<!--
Umicom Bits2Banking
File: content/start/visitor-menu-c/03-menu-choice.md

PURPOSE:
Explain step 3 of Select a branch with switch using classify_character.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What selects the branch?

**Select a branch with switch** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

Each pass tests one character value against the cases.

~~~c
    for (size_t i = 0; text[i] != '\0'; ++i) {
        switch (text[i]) {
        case '!':
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/classify_character/step-3.svg)

**Does the switch look at the whole word?**

The subscript picks one character. On the first pass that character is H. Compare it with each case label. Only after the switch finishes does the loop move to the next character.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `switch (text[i]) {` in `classify_character.c`.
3. Read the first value and search the labels.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

H has no matching case.

[Original output for comparison](../../assets/illustrations/c-workshop/classify_character/output.svg) · [Video script 591](../../videos/scripts/meet-umicom/591-menu-choice.md)

[Previous](02-one-key.md) · [Next · What happens with no match?](04-prompt-context.md)

<!-- The original description is retained with the earlier lesson below.

Use a switch inside a loop and distinguish leaving the switch from leaving the program.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Show the choices again after an action

If I type `h` for help, I want to see the choices again afterwards. If I type `q`, I want to leave. Both answers are one letter. We need to decide what each letter means.

## 1. Find the end of the switch

A `switch` selects a section of code by a value. In this example the value is the first character in the command.

1. Find the two labels `case 'h':` and `case 'H':`. Both lead to the same help message.
2. Follow the `break` after that message. It leaves the `switch`. The enclosing loop asks for another command.
3. Now follow `return 0` in the quit case. That leaves `main` and finishes the program.

![A help command leaves the switch and repeats the prompt. A quit command returns from main.](../../assets/illustrations/visitor-menu/menu-choice-start.png)

## 2. Save `menu-choice.c`

Keep `answer.c` and `answer.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "answer.h"

int main(void)
{
    for (;;) {
        char command[2];
        puts("Help (h) or quit (q)?");
        enum Answer result = read_answer(stdin, command, sizeof command);
        if (result == END_OF_INPUT) {
            return 0;
        }
        if (result == TOO_LONG || result == ZERO_BYTE) {
            puts("Try one letter.");
            continue;
        }
        if (result != COMPLETE) {
            puts("The command could not be completed.");
            return 1;
        }
        switch (command[0]) {
        case 'h':
        case 'H':
            puts("Type q and press Enter to finish.");
            break;
        case 'q':
        case 'Q':
            puts("Goodbye.");
            return 0;
        default:
            puts("Choose h or q.");
            break;
        }
    }
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra menu-choice.c answer.c -o menu-choice.exe
$LASTEXITCODE
```

If the status is zero, enter `.\menu-choice.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra menu-choice.c answer.c -o menu-choice && ./menu-choice
```

Type a capital `H`, press Enter and read the reminder. Type `q` at the next question.

![Capital H displays help and the prompt returns. Lower-case q ends the program.](../../assets/illustrations/visitor-menu/menu-choice-result.png)

## 4. Read the result

For an unknown letter the `default` section runs. A long command takes a different path. The earlier `continue` skips the whole switch and starts the next trip round the loop.

Two case labels can share the same instructions. Once a message has been printed, a missing `break` in the help case would let execution continue into the quit code.

## 5. Try one change

In a separate practice copy, leave out just the `break` after the help message. Look at any warning before you run. What happens after `h`? Put the `break` back and confirm that the menu reappears.

[Previous](02-one-key.md) · [Next](04-prompt-context.md) · [Course contents](index.md) · [Office conversation 591](../../videos/scripts/meet-umicom/591-menu-choice.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Read the first value and search the labels.
-->
