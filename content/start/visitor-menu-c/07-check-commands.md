<!--
Umicom Bits2Banking
File: content/start/visitor-menu-c/07-check-commands.md

PURPOSE:
Explain step 7 of Select a branch with switch using classify_character.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which statement does break leave?

**Select a branch with switch** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

The nearest enclosing switch ends. The outer loop continues.

~~~c
            puts("Punctuation");
            break;
        default:
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/classify_character/step-7.svg)

**How can the program print the letters after it reaches break?**

Look for the nearest enclosing switch or loop. Here the switch is inside the loop. The break leaves that switch and control reaches the loop’s increment.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `break;` in `classify_character.c`.
3. Put the exclamation mark before HI.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Punctuation prints before both Other lines.

[Original output for comparison](../../assets/illustrations/c-workshop/classify_character/output.svg) · [Video script 595](../../videos/scripts/meet-umicom/595-check-commands.md)

[Previous](06-reload-list.md) · [Next · What happens with an empty string?](08-visitor-menu.md)

<!-- The original description is retained with the earlier lesson below.

Use a controlled sequence of lines to check the menu reader, including recovery after an overlong command.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check that a rejected command leaves the next one alone

Someone types `nq` and presses Enter. Should the desk ask for a name and then quit? We've agreed on one command per line, so it should do neither.

## 1. Predict four answers

1. Save [the two menu files](00-practice.md#menuh). The function `read_choice` reads a line from the stream we give it.
2. On paper write `nq`, `L` and `q` on separate lines. End each line with Enter.
3. Next to them write what you expect the menu to do. Then add a fourth prediction. What will the reader say when all three lines are gone?

We'll put that exact sequence in a temporary file. The menu reader can read from it just as it reads from the keyboard.

![The long command nq is rejected. L lists the desk. q means quit. A fourth read reports the end.](../../assets/illustrations/visitor-menu/check-commands-start.png)

## 2. Save `check-commands.c`

Keep `menu.c` and `menu.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "menu.h"

int main(void)
{
    FILE *sample = tmpfile();
    if (!sample) {
        perror("tmpfile");
        return 1;
    }
    if (fputs("nq\nL\nq\n", sample) == EOF ||
        fseek(sample, 0, SEEK_SET) != 0) {
        puts("Could not prepare the sample.");
        fclose(sample);
        return 1;
    }
    const enum Choice expected[] = {RETRY, SHOW_LIST, QUIT, INPUT_ENDED};
    int failed = 0;
    for (size_t i = 0; i < sizeof expected / sizeof expected[0]; ++i) {
        int same = read_choice(sample) == expected[i];
        printf("Read %zu: %s\n", i + 1, same ? "agrees" : "different");
        if (!same) {
            failed = 1;
        }
    }
    if (fclose(sample) != 0) {
        perror("Closing sample");
        return 1;
    }
    return failed;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra check-commands.c menu.c answer.c -o check-commands.exe
$LASTEXITCODE
```

If the status is zero, enter `.\check-commands.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra check-commands.c menu.c answer.c -o check-commands && ./check-commands
```

No typing is needed. Compare each line with the sequence in the picture. If the temporary file cannot be created, look at the system message before changing the reader.

![The mock-up shows four decisions agreeing with the four expectations.](../../assets/illustrations/visitor-menu/check-commands-result.png)

## 4. Read the result

If the reader had used only the first letter of `nq`, the spare `q` might be mistaken for a second command. Seeing `SHOW_LIST` for read two checks that the next line really was `L`.

The check deliberately continues past `QUIT`. It is exercising a function that recognises a command. The surrounding program decides when to stop.

## 5. Try one change

In the sample string only, remove the last `\n` after the last `q`. Compile and run again. Read three should now differ because the final letter lacks a newline. Read four should still agree. Restore the complete line afterwards.

[Previous](06-reload-list.md) · [Next](08-visitor-menu.md) · [Course contents](index.md) · [Office conversation 595](../../videos/scripts/meet-umicom/595-check-commands.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Put the exclamation mark before HI.
-->
