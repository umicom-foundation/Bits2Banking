<!--
Umicom Bits2Banking
File: content/start/visitor-words-c/05-case-choice.md

PURPOSE:
Explain step 5 of Compare complete words in a string using word_limits.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How long is the next word?

**Compare complete words in a string** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

The scan counts bytes until a separator or the terminator.

~~~c
        if (!*s) break;
        size_t n = strcspn(s, separators);
        if (n == strlen(key) && strncmp(s, key, n) == 0) {
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/word_limits/step-5.svg)

**Do we need a space after the last word to measure it?**

The count stops at a separator or at the end of the string. Start at w and count every character up to the zero. No extra separator is needed.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `size_t n = strcspn(s, separators);` in `word_limits.c`.
3. Work out both lengths.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Both words have length 5.

[Original output for comparison](../../assets/illustrations/c-workshop/word_limits/output.svg) · [Video script 609](../../videos/scripts/meet-umicom/609-case-choice.md)

[Previous](04-same-word.md) · [Next · Is a prefix a complete word?](06-check-word.md)

<!-- The original description is retained with the earlier lesson below.

Pass a named choice to the word search and use the returned position only on success.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Choose whether capital letters matter

When checking a spelling, Islam wants to see whether she used the right capital letters. When looking for a visitor, she'd like to type without worrying about Shift. We can keep the same word boundaries for both jobs.

## 1. Find the part that changes

1. Save [words.h and words.c](00-practice.md#wordsh). Look for `enum LetterRule` in the header. An enumeration gives names to related choices.
2. Follow `SAME_CASE` into `same_letters`. It compares the bytes exactly as they are.
3. For `IGNORE_CASE` the function compares lower-case letters in pairs. It leaves the original bytes alone.
4. Predict the two answers for `ali` in `Alina Ali`. In either mode, Alina is still too long.

![With the same capitalisation required, ali differs from Ali. Ignoring letter case finds the second word.](../../assets/illustrations/visitor-words/case-choice-start.png)

## 2. Save `case-choice.c`

Keep `words.c` and `words.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include "words.h"

int main(void)
{
    const char name[] = "Alina Ali";
    const char query[] = "ali";
    size_t at;
    if (find_word(name, query, SAME_CASE, &at)) {
        printf("Same case: byte %zu\n", at);
    } else {
        puts("Same case: no match");
    }
    if (find_word(name, query, IGNORE_CASE, &at)) {
        printf("Either case: byte %zu\n", at);
    } else {
        puts("Either case: no match");
    }
    printf("Badge: %s\n", name);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra case-choice.c words.c -o case-choice.exe
$LASTEXITCODE
```

If the status is zero, enter `.\case-choice.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra case-choice.c words.c -o case-choice && ./case-choice
```

Read the first two answers before you look at the badge. Why is the result six instead of zero?

![The first comparison fails. The second reports byte 6 and the original badge says Alina Ali.](../../assets/illustrations/visitor-words/case-choice-result.png)

## 4. Read the result

`find_word` returns one on success. It puts the location in `at` using the address we supplied. An offset of zero can be a valid answer. Use the return value to decide whether to print the number.

We use the initial C locale for simple English letters. This choice doesn't cover the case rules of every language.

## 5. Try one change

Change `query` to `"Ali"`. Both calls should give six. Now try `"Alina"`. Both should give zero and both should succeed.

[Previous](04-same-word.md) · [Next](06-check-word.md) · [Course contents](index.md) · [Office conversation 609](../../videos/scripts/meet-umicom/609-case-choice.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Work out both lengths.
-->
