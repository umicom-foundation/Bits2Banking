<!--
Umicom Bits2Banking
File: content/start/visitor-words-c/01-name-edges-check.md

PURPOSE:
Explain step 1 of Compare complete words in a string using word_limits.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What counts as a boundary here?

**Compare complete words in a string** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

This program treats a comma or a space as a separator.

~~~c
    const char *key = "world";
    const char *separators = ", ";
    while (*s) {
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/word_limits/step-1.svg)

**Are we looking for a comma followed by a space?**

Read the separator string as a set. Either character ends a word here. You can have several separators together and the next word can still start immediately after them.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `const char *separators = ", ";` in `word_limits.c`.
3. Underline both separators in the input.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The comma comes immediately before the space.

[Original output for comparison](../../assets/illustrations/c-workshop/word_limits/output.svg) · [Video script 605](../../videos/scripts/meet-umicom/605-name-edges-check.md)

[Set up the program](00-practice.md) · [Next · When does the scan finish?](02-scan-spaces.md)

<!-- The original description is retained with the earlier lesson below.

Inspect the characters next to a match before accepting a complete word.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Is Ali a whole word in this name?

You remember seeing `Ali` on a badge. Searching for three letters also brings back `Alina`. How do you leave Alina off the list without losing `Islam Ali` or `Ali Hassan`?

## 1. Look on both sides

In this exercise a **word** is a run of characters between spaces, tabs or the ends of the text. That's a search option for this example. We won't try to guess which part of somebody's name is their surname.

1. Find `Ali` in `Ali Hassan`. There is nothing to its left. A space follows it.
2. In `Islam Ali`, there's a space on the left and the name ends on the right.
3. In `Alina`, the next character is `n`. In `D'Ali` there's an apostrophe to the left of `Ali`. Our rule keeps that name together.

We'll start with exactly the spelling `Ali`. Try one occurrence per name for now.

![Ali Hassan and Islam Ali have boundaries on both sides of Ali. In Alina the next letter is n.](../../assets/illustrations/visitor-words/name-edges-check-start.png)

## 2. Save `name-edges-check.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <string.h>

static int gap(char ch)
{
    return ch == ' ' || ch == '\t';
}

int main(void)
{
    const char *names[] = {"Ali Hassan", "Islam Ali", "Alina", "D'Ali"};
    const char word[] = "Ali";
    for (size_t i = 0; i < sizeof names / sizeof names[0]; ++i) {
        const char *name = names[i];
        const char *hit = strstr(name, word);
        if (!hit) {
            continue;
        }
        int left = hit == name || gap(hit[-1]);
        char next = hit[strlen(word)];
        int right = next == '\0' || gap(next);
        printf("%s: %s\n", name, left && right ? "word" : "part only");
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra name-edges-check.c -o name-edges-check.exe
$LASTEXITCODE
```

If the status is zero, enter `.\name-edges-check.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra name-edges-check.c -o name-edges-check && ./name-edges-check
```

Before running, look at the apostrophe in `D'Ali`. It belongs to the word under the rule we're using.

![Ali Hassan and Islam Ali are marked word. Alina and D'Ali are marked part only.](../../assets/illustrations/visitor-words/name-edges-check-result.png)

## 4. Read the result

`hit[-1]` means the character immediately before the match. That character might not exist. We first ask whether `hit` points to the start. If it does, `||` already knows the result and skips the expression on its right.

The index `strlen(word)` takes us just past the three matching letters. C strings have a zero byte at the end, so there's a byte to examine even when the match ends there.

## 5. Try one change

Change `Alina` to `Alina Ali`. The program still says `part only` because it stops at the first occurrence in that name. Underline the Ali at the end. We'll fix this by looking at each word in turn.

[Previous](00-practice.md) · [Next](02-scan-spaces.md) · [Course contents](index.md) · [Office conversation 605](../../videos/scripts/meet-umicom/605-name-edges-check.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Underline both separators in the input.
-->
