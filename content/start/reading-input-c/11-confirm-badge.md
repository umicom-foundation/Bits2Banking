<!--
Umicom Bits2Banking
File: content/start/reading-input-c/11-confirm-badge.md

PURPOSE:
Explain step 11 of Read and validate three scores in C using read_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What if I type a decimal point?

**Read and validate three scores in C** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 11 of 16

An integer conversion stops at the first unrecognised character. The program checks for unused text after the digits.

~~~c
        long value = strtol(line, &end, 10);
        if (line == end || *end != '\0' || errno == ERANGE ||
            value < 0 || value > 100) {
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/read_scores/step-11.svg)

**Why refuse the number if the first two digits were valid?**

The conversion can finish before the text ends. Read the character where it stopped. A decimal point or a trailing space fails this program’s requirement that the entire line be consumed.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (line == end || *end != '\0' || errno == ERANGE ||` in `read_scores.c`.
3. Enter 72.5 and then 72 followed by a space.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Both answers leave text behind and are refused. Leading white space is accepted.

**Can you show me exactly where it stopped?**

Count two places from the start of `72.5`. That puts the end pointer on the full stop. With a space after `72`, the pointer lands on that space.

~~~text
Input = 72.5     converted part = 72     unread part = .5
~~~

[Original output for comparison](../../assets/illustrations/c-workshop/read_scores/output.svg) · [Video script 567](../../videos/scripts/meet-umicom/567-confirm-badge.md)

[Previous](10-copy-count.md) · [Next · Can a long string of digits fit in a long?](12-revise-badge.md)

<!-- The original description is retained with the earlier lesson below.

Require a complete explicit yes or no and distinguish cancellation from unexpected input termination.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Ask for confirmation before accepting a badge

At the reception desk, a wrong spelling is easier to fix on the screen than on a printed badge. Give the visitor a chance to read the whole line before saying yes.

## 1. Agree on the two answers

For this exercise `Y` confirms and `N` cancels. Both must be capitals, on a line of their own. Pressing Enter without a letter asks the question again. We’re concentrating on confirmation, so the name and quantity are already on the preview.

![Y confirms, N cancels, any other complete line leads back to the question.](../../assets/illustrations/visitor-input/confirm-badge-start.png)

## 2. Save `confirm-badge.c`

Keep `answer.c` and `answer.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "answer.h"

int main(void)
{
    char reply[8];
    puts("Preview: Sara Ali | 2 copies");
    for (;;) {
        puts("Confirm (Y/N)?");
        enum Answer result = read_answer(stdin, reply, sizeof reply);
        if (result == IO_FAILURE || result == END_OF_INPUT ||
            result == UNFINISHED) {
            puts("Stopped without confirmation.");
            return 1;
        }
        if (result == COMPLETE && strcmp(reply, "Y") == 0) {
            puts("Confirmed.");
            return 0;
        }
        if (result == COMPLETE && strcmp(reply, "N") == 0) {
            puts("Cancelled.");
            return 0;
        }
        puts("Enter Y or N on its own.");
    }
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra confirm-badge.c answer.c -o confirm-badge.exe
$LASTEXITCODE
```

If the status is zero, enter `.\confirm-badge.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra confirm-badge.c answer.c -o confirm-badge && ./confirm-badge
```

Type `Yes` first. Even though it starts with Y, the program should ask again. Enter `N` at the next prompt.

![The answer Yes is refused. N on its own cancels the badge.](../../assets/illustrations/visitor-input/confirm-badge-result.png)

## 4. Read the result

`strcmp` compares two complete strings. A result of zero means they match. Checking just `reply[0]` would accept `Yesterday` as a yes. We check the line result before comparing its contents.

Cancellation is a valid choice, so it returns zero. An interrupted read leaves us without a decision, which this program reports separately. No printer is connected to this exercise.

## 5. Try one change

Try `Y` followed by a space. Then try just `Y`. Which was accepted? Decide how you would explain the difference to someone reading the prompt.

[Previous](10-copy-count.md) · [Next](12-revise-badge.md) · [Course contents](index.md) · [Office conversation 567](../../videos/scripts/meet-umicom/567-confirm-badge.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Enter 72.5 and then 72 followed by a space.
-->
