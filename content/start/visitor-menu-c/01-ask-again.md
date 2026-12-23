<!--
Umicom Bits2Banking
File: content/start/visitor-menu-c/01-ask-again.md

PURPOSE:
Explain step 1 of Select a branch with switch using classify_character.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does a string end?

**Select a branch with switch** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

The compiler adds a zero byte after the last visible character.

~~~c
{
    const char text[] = "HI!";
    unsigned marks = 0;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/classify_character/step-1.svg)

**Where is the last byte in the source code?**

The compiler supplies it when it creates the array from this literal. Put a zero byte after the exclamation mark. The string length counts only the three characters before that byte.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `const char text[] = "HI!";` in `classify_character.c`.
3. Write down the four array cells.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The last cell holds zero.

[Original output for comparison](../../assets/illustrations/c-workshop/classify_character/output.svg) · [Video script 589](../../videos/scripts/meet-umicom/589-ask-again.md)

[Set up the program](00-practice.md) · [Next · Why does the loop stop before the zero?](02-one-key.md)

<!-- The original description is retained with the earlier lesson below.

Load the desk once and repeat a search until the visitor enters an empty line.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Ask for a second name without reopening the file

Sara wants to check her badge. Islam is waiting to do the same. In the [last program](../visitor-files-c/08-find-visitor.md), the first search finished the program. We'd have to open the file again for Islam.

## 1. Draw a line around the part that repeats

1. Put `load_desk` above the loop. It should happen once.
2. Inside the loop ask for a name, read a line and look for every match.
3. Put the match counter inside the loop too. Each new question needs a fresh count.
4. To finish, press Enter with nothing on the line. We'll reserve that answer for leaving the desk.

![The desk loads once before the loop. A fresh name and a fresh match count belong inside it.](../../assets/illustrations/visitor-menu/ask-again-start.png)

## 2. Save `ask-again.c`

Keep `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "answer.h"
#include "desk.h"

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("visitors.txt", &desk)) {
        return 1;
    }
    for (;;) {
        char name[32];
        puts("Name? Enter alone finishes.");
        enum Answer result = read_answer(stdin, name, sizeof name);
        if (result == END_OF_INPUT || (result == COMPLETE && !name[0])) {
            break;
        }
        if (result != COMPLETE) {
            puts("Incomplete or invalid answer.");
            return 1;
        }
        size_t matches = 0;
        for (size_t i = 0; i < desk.used; ++i) {
            if (strcmp(name, desk.rows[i].name) == 0) {
                printf("Copies: %d\n", desk.rows[i].copies);
                ++matches;
            }
        }
        if (!matches) {
            puts("No match.");
        }
    }
    puts("Finished.");
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra ask-again.c desk.c request.c answer.c copies.c -o ask-again.exe
$LASTEXITCODE
```

If the status is zero, enter `.\ask-again.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra ask-again.c desk.c request.c answer.c copies.c -o ask-again && ./ask-again
```

Use the original four-line `visitors.txt`. Enter `Sara`. When the same question appears again, type `Islam Ali`. Press Enter by itself at the third question.

![Sara has three copies. Islam Ali has two. The question appears again.](../../assets/illustrations/visitor-menu/ask-again-result.png)

## 4. Read the result

The inner loop goes through the rows. The outer loop asks another question. The `break` is above the inner loop, so it leaves the loop that asks for names. An empty answer is accepted as a way to finish only when the reader returned `COMPLETE`.

Every search uses the list as it was when we started. Changing the file on disk won't change this copy.

## 5. Try one change

Look up `Sara`, then `Sammy`. You should see `No match.` after the second question. If you don't, check where you reset `matches` to zero. A line containing a space is a search in this version. Finish with a completely empty line.

[Previous](00-practice.md) · [Next](02-one-key.md) · [Course contents](index.md) · [Office conversation 589](../../videos/scripts/meet-umicom/589-ask-again.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Write down the four array cells.
-->
