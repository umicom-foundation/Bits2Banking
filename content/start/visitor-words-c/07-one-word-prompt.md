<!--
Umicom Bits2Banking
File: content/start/visitor-words-c/07-one-word-prompt.md

PURPOSE:
Explain step 7 of Compare complete words in a string using word_limits.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can equal lengths hide different words?

**Compare complete words in a string** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

The byte comparison checks the contents after the lengths agree.

~~~c
        size_t n = strcspn(s, separators);
        if (n == strlen(key) && strncmp(s, key, n) == 0) {
            puts("Whole word");
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/word_limits/step-7.svg)

**Why make a second comparison once the lengths agree?**

Both words have five letters. The length tells you how many bytes to compare. The first pair of letters already differs, so the comparison won’t return zero.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (n == strlen(key) && strncmp(s, key, n) == 0) {` in `word_limits.c`.
3. Compare hello with world.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The first letter differs. The search continues.

[Original output for comparison](../../assets/illustrations/c-workshop/word_limits/output.svg) · [Video script 611](../../videos/scripts/meet-umicom/611-one-word-prompt.md)

[Previous](06-check-word.md) · [Next · How does the next pass make progress?](08-which-search.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish a cancelled search, an invalid question and a complete question that found no match.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Explain a question the program cannot use

You type `Islam Ali` and get the message “No match”. That sounds as though Islam isn't on the list. But what if the program can only look up one word at a time?

## 1. Put each answer in the right place

1. An empty line means the visitor has cancelled. There is no reason to search.
2. A line with a space or tab is outside this one-word exercise. Give an example of a question the program can use.
3. A single word can be compared with the name. Only then can we tell someone it didn't match.

In this example there's just one practice badge, `Islam Ali`. We're deliberately keeping the list short to concentrate on the message.

![An empty answer cancels. Two words need a reminder. A single word leads to a search.](../../assets/illustrations/visitor-words/one-word-prompt-start.png)

## 2. Save `one-word-prompt.c`

Keep `answer.c` and `answer.h` plus `words.c` and `words.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "answer.h"
#include "words.h"

int main(void)
{
    char query[32];
    puts("Type one word from the badge.");
    enum Answer result = read_answer(stdin, query, sizeof query);
    if (result == END_OF_INPUT || (result == COMPLETE && !query[0])) {
        puts("Cancelled.");
        return 0;
    }
    if (result != COMPLETE) {
        puts("Please supply one complete line of up to 31 bytes.");
        return 1;
    }
    if (!one_word(query)) {
        puts("Use one word without spaces or tabs. Try Ali.");
        return 1;
    }
    size_t at;
    if (find_word("Islam Ali", query, IGNORE_CASE, &at)) {
        printf("Found on Islam Ali at byte %zu.\n", at);
    } else {
        puts("No matching word on this badge.");
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra one-word-prompt.c answer.c words.c -o one-word-prompt.exe
$LASTEXITCODE
```

If the status is zero, enter `.\one-word-prompt.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra one-word-prompt.c answer.c words.c -o one-word-prompt && ./one-word-prompt
```

Enter `Islam Ali`. Start the program again and enter just `ali`. Compare the first reply with the second.

![The first run asks for one word. A second run with ali finds it at byte 6.](../../assets/illustrations/visitor-words/one-word-prompt-result.png)

## 4. Read the result

`one_word` checks the shape of the question. `find_word` checks the text on the badge. The caller uses them separately so that it can explain a problem with the question.

This version rejects spaces at either end as well. If you type one space and press Enter you get the reminder. Pressing Enter alone gives the cancellation message.

## 5. Try one change

Try `Sara`, a space on its own and then an empty line in separate runs. Can you tell from the message which one reached the name comparison? Only `Sara` did.

[Previous](06-check-word.md) · [Next](08-which-search.md) · [Course contents](index.md) · [Office conversation 611](../../videos/scripts/meet-umicom/611-one-word-prompt.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Compare hello with world.
-->
