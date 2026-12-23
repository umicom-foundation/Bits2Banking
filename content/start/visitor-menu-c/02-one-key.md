<!--
Umicom Bits2Banking
File: content/start/visitor-menu-c/02-one-key.md

PURPOSE:
Explain step 2 of Select a branch with switch using classify_character.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does the loop stop before the zero?

**Select a branch with switch** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

The condition is checked before each iteration.

~~~c
    unsigned marks = 0;
    for (size_t i = 0; text[i] != '\0'; ++i) {
        switch (text[i]) {
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/classify_character/step-2.svg)

**Is the last byte ever read?**

Yes. The condition reads it to decide whether to enter the body again. The comparison fails on that final byte, so the switch never receives it.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `for (size_t i = 0; text[i] != '\0'; ++i) {` in `classify_character.c`.
3. Trace the indices used by the switch.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The switch sees indices 0, 1 and 2.

[Original output for comparison](../../assets/illustrations/c-workshop/classify_character/output.svg) · [Video script 590](../../videos/scripts/meet-umicom/590-one-key.md)

[Previous](01-ask-again.md) · [Next · What selects the branch?](03-menu-choice.md)

<!-- The original description is retained with the earlier lesson below.

Read a one-character command as a complete line and reject a command with an extra character.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why does pressing a key still need Enter?

At the desk we'd like to type `n` for a name or `q` to quit. What happens if someone types `no`? Reading the first letter alone would start the wrong action.

## 1. Count the bytes

1. Draw two boxes. One can hold the letter. The other holds the zero byte at the end of the string.
2. Pressing Enter finishes the answer. Our [line reader](../reading-input-c/00-practice.md) consumes that newline separately.
3. A second letter doesn't fit. The reader finishes the line, rejects the command and leaves no spare letter for the next question.

This example reads one command. Don't expect it to respond before you press Enter.

![The line n fits a two-byte C array. The extra letter in no makes the whole command too long.](../../assets/illustrations/visitor-menu/one-key-start.png)

## 2. Save `one-key.c`

Keep `answer.c` and `answer.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "answer.h"

int main(void)
{
    char command[2];
    puts("n for name, q to quit");
    enum Answer result = read_answer(stdin, command, sizeof command);
    if (result == END_OF_INPUT) {
        return 0;
    }
    if (result == TOO_LONG) {
        puts("Please type one letter.");
        return 1;
    }
    if (result != COMPLETE) {
        puts("Could not read the command.");
        return 1;
    }
    if (command[0] == 'n') {
        puts("Name selected.");
    } else if (command[0] == 'q') {
        puts("Quit selected.");
    } else {
        puts("Choose n or q.");
        return 1;
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra one-key.c answer.c -o one-key.exe
$LASTEXITCODE
```

If the status is zero, enter `.\one-key.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra one-key.c answer.c -o one-key && ./one-key
```

First type `no` and press Enter. Run the program again. Type just `n` and press Enter.

![The command no gets a one-letter reminder. The command n selects Name.](../../assets/illustrations/visitor-menu/one-key-result.png)

## 4. Read the result

The reader can tell that `no` takes too much space before we ask what it means. A single `x` does fit. It gets a different reminder because we haven't given it a job.

In `'n'` the single quotes describe a character constant. We compare it with the first byte of the answer.

## 5. Try one change

Try an empty line, then a capital `N` on a fresh run. Both get `Choose n or q.` Add a comparison for `'N'` beside the lower-case one using `||`. Keep the line length check where it is.

[Previous](01-ask-again.md) · [Next](03-menu-choice.md) · [Course contents](index.md) · [Office conversation 590](../../videos/scripts/meet-umicom/590-one-key.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Trace the indices used by the switch.
-->
