<!--
Umicom Bits2Banking
File: content/start/reading-input-c/07-fresh-answer.md

PURPOSE:
Explain step 7 of Read and validate three scores in C using read_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we know a whole line arrived?

**Read and validate three scores in C** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 16

The search finds the newline if it is in the stored text. This program requires a newline after every answer.

~~~c
        }
        char *newline = strchr(line, '\n');
        if (!newline) {
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/read_scores/step-7.svg)

**What if the buffer contains digits but no newline?**

The search returns a null pointer. We can’t tell from those digits alone whether we have the full answer. This program stops before converting a possible fragment.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `char *newline = strchr(line, '\n');` in `read_scores.c`.
3. Enter a line of 64 digits. Read the message and start the program again.
4. Compare the number of characters that fit in a single read with the position of the newline you typed.

## Check your reasoning

The first read cannot include that newline. The program stops before converting a partial line.

**Can the program tell me how many digits are still waiting?**

The absence of a newline tells us that this read didn’t deliver the required ending. It doesn’t tell us how much input remains. A short last line without Enter also fails this check.

~~~text
63 digits in line, then a zero byte     Long or unfinished line
~~~

[Original output for comparison](../../assets/illustrations/c-workshop/read_scores/output.svg) · [Video script 563](../../videos/scripts/meet-umicom/563-fresh-answer.md)

[Previous](06-short-field.md) · [Next · Why replace the newline with zero?](08-last-line.md)

<!-- The original description is retained with the earlier lesson below.

Consume a rejected line through its newline while allowing the following response to start at a clean boundary.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Ask again without reading the old answer

Adam enters `Reception` in the seven-byte field. When the computer asks again, it appears to answer its own question. Where did the `on` come from?

## 1. Follow the remaining text

Read the first seven letters aloud. The first call can keep `Recepti`. It leaves `on` and the newline. If we immediately start a fresh read, those leftovers can become a perfectly plausible two-letter answer.

![The first read stores Recepti. The rest of Reception belongs to the failed attempt.](../../assets/illustrations/visitor-input/fresh-answer-start.png)

## 2. Save `fresh-answer.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    char label[8];
    for (;;) {
        puts("Desk label?");
        if (!fgets(label, sizeof label, stdin)) {
            return ferror(stdin) ? 1 : 0;
        }
        size_t end = strcspn(label, "\n");
        if (label[end] == '\n') {
            label[end] = '\0';
        } else {
            int ch = getchar();
            if (ch == EOF) {
                return 1;
            }
            if (ch != '\n') {
                /* This byte and the rest of its line belong to one answer. */
                do {
                    ch = getchar();
                } while (ch != '\n' && ch != EOF);
                if (ch == EOF) {
                    return 1;
                }
                puts("Too long. Use up to seven bytes.");
                continue;
            }
        }
        if (label[0] == '\0') {
            puts("Please enter a label.");
            continue;
        }
        printf("Desk: %s\n", label);
        return 0;
    }
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra fresh-answer.c -o fresh-answer.exe
$LASTEXITCODE
```

If the status is zero, enter `.\fresh-answer.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra fresh-answer.c -o fresh-answer && ./fresh-answer
```

Type `Reception` and press Enter. Wait for the second question. Type `East` and press Enter.

![The desk rejects Reception once and waits for East before printing Desk: East.](../../assets/illustrations/visitor-input/fresh-answer-result.png)

## 4. Read the result

The first `getchar` checks whether the field fitted exactly. Once we see `o`, we already know there is an extra byte. The `do` loop then consumes `n` and the newline. It stops on `EOF` too, so it cannot ask the stream for a newline forever.

`continue` returns to the start of the outer loop. The next call to `fgets` begins on a new line. A blank line also triggers another question. For now a space is an ordinary byte.

## 5. Try one change

Use `Marissa` again. You should get the label straight away. Then try two long answers in the same run followed by `West`. Count the refusals. There should be two. Never use `fflush(stdin)` as a portable way of throwing away typed text.

[Previous](06-short-field.md) · [Next](08-last-line.md) · [Course contents](index.md) · [Office conversation 563](../../videos/scripts/meet-umicom/563-fresh-answer.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Enter a line of 64 digits. Read the message and start the program again.

4. Compare your prediction with the relevant value or message.
-->
