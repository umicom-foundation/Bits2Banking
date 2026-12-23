<!--
Umicom Bits2Banking
File: content/start/reading-input-c/01-name-preview.md

PURPOSE:
Explain step 1 of Read and validate three scores in C using read_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where will my answers go?

**Read and validate three scores in C** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 16

A variable holds a value. An array gives several values of one type a shared name and a numbered position.

~~~c
{
    int scores[3];
    size_t count = 0;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/read_scores/step-1.svg)

**Does the three in square brackets mean the last score goes at position three?**

Put a finger on the first space. Call it zero. Now move twice. You reach two. The three in the declaration counts the spaces available.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `int scores[3];` in `read_scores.c`.
3. Draw three empty boxes. Label them 0, 1 and 2.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The first score belongs in box 0. None of the boxes has a usable score yet.

**Before I type anything, how many of those three spaces can I read?**

The declaration sets aside three integers. None holds a score yet. After the first accepted reply, only `scores[0]` is ready to use.

~~~text
0 accepted     [ — ]   [ — ]   [ — ]
~~~

[Original output for comparison](../../assets/illustrations/c-workshop/read_scores/output.svg) · [Video script 557](../../videos/scripts/meet-umicom/557-name-preview.md)

[Set up the program](00-practice.md) · [Next · Why does the first prompt say 1?](02-read-keys.md)

<!-- The original description is retained with the earlier lesson below.

Show how a line of keyboard input replaces a name fixed in the program.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read the name a visitor types

Islam tried the [visitor desk](../first-workspace/08-visitor-window.md) and the window welcomed Sara. Where did the program get that name? Look at the words inside `gtk_label_set_text` in the first window. They were there before anyone touched the keyboard.

This time Islam will supply the name. The picture shows the result we want in the [editable form](../visitor-desk-c/18-name-desk.md). We’ll begin in the terminal so we can see exactly what comes in.

## 1. Predict the reply

Write down two names you could use for a practice badge. Use invented details. Can the same program show either name without a change to the source file?

![The Name field contains Islam and the visitor desk says Welcome, Islam!](../../assets/illustrations/visitor-input/name-preview-start.png)

## 2. Save `name-preview.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

int main(void)
{
    char name[64];
    puts("Type a name and press Enter.");
    if (fgets(name, sizeof name, stdin) == NULL) {
        puts("No name could be read.");
        return 1;
    }
    printf("Preview: %s", name);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra name-preview.c -o name-preview.exe
$LASTEXITCODE
```

If the status is zero, enter `.\name-preview.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra name-preview.c -o name-preview && ./name-preview
```

Wait for the question. Type `Islam` and press **Enter**. Keep the quotes out of your answer.

![The visitor enters Islam. The program displays Preview: Islam.](../../assets/illustrations/visitor-input/name-preview-result.png)

## 4. Read the result

`name` is a row of 64 small storage locations called bytes. The function `fgets` reads into that row. Its second argument, `sizeof name`, tells it the size of the row. The last argument, `stdin`, means standard input. Here it comes from your keyboard.

`NULL` is the signal that this call did not return a usable line. The program checks for it before displaying anything from the array. `%s` tells `printf` to put the stored text at that point.

For these short answers `fgets` keeps the newline produced by Enter. That is why the preview already ends on a fresh line. This first program displays one piece of input. It cannot yet tell whether a very long answer fitted.

## 5. Try one change

Run just the program again. Type `Sara Ali`. Expect both words in the preview. Leave the source file alone. Then press Enter on an empty line in a third run. Did you get the error, or a preview with no visible name? A line containing a newline is still input.

[Previous](00-practice.md) · [Next](02-read-keys.md) · [Course contents](index.md) · [Office conversation 557](../../videos/scripts/meet-umicom/557-name-preview.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Draw three empty boxes. Label them 0, 1 and 2.
-->
