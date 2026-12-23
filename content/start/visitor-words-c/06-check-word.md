<!--
Umicom Bits2Banking
File: content/start/visitor-words-c/06-check-word.md

PURPOSE:
Explain step 6 of Compare complete words in a string using word_limits.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Is a prefix a complete word?

**Compare complete words in a string** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

A shorter key fails the length check even when its letters match.

~~~c
        size_t n = strcspn(s, separators);
        if (n == strlen(key) && strncmp(s, key, n) == 0) {
            puts("Whole word");
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/word_limits/step-6.svg)

**Wouldn’t the first three characters still match?**

They would. That’s why the length check comes first. The three letters of the shortened key cannot fill the five positions in the word. The second comparison is skipped.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (n == strlen(key) && strncmp(s, key, n) == 0) {` in `word_limits.c`.
3. Search for wor instead.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

No whole word appears.

[Original output for comparison](../../assets/illustrations/c-workshop/word_limits/output.svg) · [Video script 610](../../videos/scripts/meet-umicom/610-check-word.md)

[Previous](05-case-choice.md) · [Next · Can equal lengths hide different words?](07-one-word-prompt.md)

<!-- The original description is retained with the earlier lesson below.

Exercise the word search with punctuation, tabs, repeated spaces and a later occurrence.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check a name with a hyphen or an apostrophe

If someone has a hyphen in their name, do we break it into two? This desk uses spaces and tabs as separators. We keep punctuation with the name. Let's write down what that means before anyone changes the search.

## 1. Predict three replies

1. In `Ali-Reza`, `Ali` is only a part of the word. The complete word includes the hyphen.
2. In `D'Ali`, the apostrophe stays with the letters on both sides.
3. In `Alina  Ali`, the first word is longer than our question. The second word matches at offset 7.

The table below gives an expected answer and byte offset for each input. A zero in the answer column means the offset should have been cleared.

![A hyphen and an apostrophe stay in the word. A space or a tab starts a gap.](../../assets/illustrations/visitor-words/check-word-start.png)

## 2. Save `check-word.c`

Keep `words.c` and `words.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include "words.h"

int main(void)
{
    const struct {
        const char *name;
        const char *query;
        int found;
        size_t offset;
    } cases[] = {
        {"Ali-Reza", "Ali", 0, 0},
        {"Ali-Reza", "ali-reza", 1, 0},
        {"D'Ali", "Ali", 0, 0},
        {"Alina  Ali", "ali", 1, 7},
        {"  Sara\tAli ", "ALI", 1, 7},
        {"Ali Ali", "Ali", 1, 0},
        {"   ", "Ali", 0, 0},
        {"Islam Ali", "Islam Ali", 0, 0},
        {"Sara", "", 0, 0},
        {"Sara", "Sara ", 0, 0}
    };
    size_t count = sizeof cases / sizeof cases[0];
    size_t at = 99;
    for (size_t i = 0; i < count; ++i) {
        int ok = find_word(cases[i].name, cases[i].query, IGNORE_CASE, &at);
        if (ok != cases[i].found || at != cases[i].offset) {
            printf("Check row %zu: found %d, offset %zu\n", i + 1, ok, at);
            return 1;
        }
    }
    printf("%zu word checks agree.\n", count);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra check-word.c words.c -o check-word.exe
$LASTEXITCODE
```

If the status is zero, enter `.\check-word.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra check-word.c words.c -o check-word && ./check-word
```

No typing is required after starting the program. If a row is reported, count from the top of the table starting at one.

![The expected summary shows ten word checks agreeing.](../../assets/illustrations/visitor-words/check-word-result.png)

## 4. Read the result

On row five the leading spaces take two bytes, Sara takes four and the tab takes one. That gives seven bytes before the A. The tab may occupy several columns on your display.

Row eight asks for a full name. Even though the text looks identical, this one-word search refuses the question. The next exercise explains that choice to the person at the keyboard.

## 5. Try one change

Replace the two spaces in the fourth name with one. Leave the expected number unchanged. You should now get a message about row 4, with offset 6. Explain the difference, then restore both spaces.

[Previous](05-case-choice.md) · [Next](07-one-word-prompt.md) · [Course contents](index.md) · [Office conversation 610](../../videos/scripts/meet-umicom/610-check-word.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Search for wor instead.
-->
