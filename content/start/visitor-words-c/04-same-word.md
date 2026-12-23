<!--
Umicom Bits2Banking
File: content/start/visitor-words-c/04-same-word.md

PURPOSE:
Explain step 4 of Compare complete words in a string using word_limits.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can the string end with separators?

**Compare complete words in a string** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

Skipping separators can take the pointer straight to the terminator.

~~~c
        s += strspn(s, separators);
        if (!*s) break;
        size_t n = strcspn(s, separators);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/word_limits/step-4.svg)

**Haven’t we already checked for the end of the string?**

That first check came before the skip. If every remaining character is a separator, the skip takes us all the way to the terminator. Check again before measuring a word.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (!*s) break;` in `word_limits.c`.
3. Try an input containing only a comma and spaces.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The break prevents an empty word comparison.

[Original output for comparison](../../assets/illustrations/c-workshop/word_limits/output.svg) · [Video script 608](../../videos/scripts/meet-umicom/608-same-word.md)

[Previous](03-each-word.md) · [Next · How long is the next word?](05-case-choice.md)

<!-- The original description is retained with the earlier lesson below.

Require both the word length and its bytes to match before accepting a complete word.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Compare the word you measured

The first three letters in Alina spell Ali. If we compare just those three letters we get the wrong answer again. What else do we already know about that word?

## 1. Check the length first

1. Measure the text `Ali`. There are three bytes.
2. Measure the first word of `Alina Ali`. It has five bytes. Move on.
3. Measure the next word. It has three bytes, so now compare the three letters.

We can ask `memcmp` to compare exactly three bytes. It returns zero if those bytes are equal. We don't need to put a new zero byte into the name.

![Alina is too long. Ami has the right length but different bytes. Ali passes both checks.](../../assets/illustrations/visitor-words/same-word-start.png)

## 2. Save `same-word.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char name[] = "Alina Ami Ali";
    const char query[] = "Ali";
    size_t wanted = strlen(query);
    size_t at = 0;
    while (name[at]) {
        at += strspn(name + at, " \t");
        if (!name[at]) {
            break;
        }
        size_t n = strcspn(name + at, " \t");
        if (n != wanted) {
            printf("At %zu: different length\n", at);
        } else if (memcmp(name + at, query, n) == 0) {
            printf("At %zu: whole word found\n", at);
            return 0;
        } else {
            printf("At %zu: different letters\n", at);
        }
        at += n;
    }
    puts("No whole word found.");
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra same-word.c -o same-word.exe
$LASTEXITCODE
```

If the status is zero, enter `.\same-word.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra same-word.c -o same-word && ./same-word
```

Read each line in order. Locate the corresponding word by counting along `Alina Ami Ali` from zero.

![The words at 0 and 6 fail for different reasons. The word at 10 matches.](../../assets/illustrations/visitor-words/same-word-result.png)

## 4. Read the result

The first check makes sure both sides have the same number of bytes available. We then pass the address of the current word, the query and the byte count to `memcmp`.

This example cares about capital letters. A lower-case `a` and an upper-case `A` have different byte values on our practice systems.

## 5. Try one change

Use `"Ali Hassan"` as the name. It should find Ali at offset zero even though another word follows it. Now change the query to `"ali"` and compare the result. We'll give the next version an option to recognise both spellings.

[Previous](03-each-word.md) · [Next](05-case-choice.md) · [Course contents](index.md) · [Office conversation 608](../../videos/scripts/meet-umicom/608-same-word.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Try an input containing only a comma and spaces.
-->
