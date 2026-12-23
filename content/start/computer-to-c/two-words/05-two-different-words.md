<!--
Umicom Bits2Banking
File: content/start/computer-to-c/two-words/05-two-different-words.md

PURPOSE:
Validate two different words before using a request.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Accept exactly two different words

**Do three and THREE count as two words?**

## 1. Check the request in stages

Read `Numbers three` first. Make a lowercase copy of each word. Look for any text left after the second word. Then compare the two copies. Repeat those checks for `three THREE`.

![Check the lowercase copies. Second         three](../../../assets/illustrations/c-workshop/score-series/prompt-words-05-trace.svg)

## 2. Read `check-two-words.c`

Save these supporting files in the same folder. [message-words.h](../../../labs/native/score-series/message-words.h) and [message-words.c](../../../labs/native/score-series/message-words.c)

Save [check-two-words.c](../../../labs/native/score-series/check-two-words.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "message-words.h"
#include <stdio.h>

int main(void)
{
    const char *tests[] = {"Numbers three", "three THREE",
                           "average", "Enter three numbers"};
    struct request q;
    for (size_t i = 0; i < sizeof tests / sizeof tests[0]; ++i)
        printf("%s -> %d\n", tests[i], read_words(tests[i], &q));
    return 0;
}
```

`read_words` asks `take_word` for two words. Each call advances the input pointer past one word. We allow spaces or tabs at the end. If anything else remains, or the two lowercase copies agree, the request fails.

### How `message-words.c` works

Read take_word first. It copies one word at a time into a small array. Then see where read_words checks that the two words differ.

<details markdown="1">
<summary>Read message-words.h</summary>

```c
#ifndef BTB_MESSAGE_WORDS_H
#define BTB_MESSAGE_WORDS_H
enum { WORD_SPACE = 8 };
struct request { char first[WORD_SPACE], second[WORD_SPACE]; };

/* Accept two distinct English words. The caller retains the input. */
int read_words(const char *text, struct request *out);
int contains_both(const char *message, const struct request *q);
#endif
```

</details>

<details markdown="1">
<summary>Read message-words.c</summary>

```c
#include "message-words.h"
#include <ctype.h>
#include <string.h>

/* The longest word in the two messages has seven letters.
   Refuse a longer token rather than matching a truncated prefix. */
static int take_word(const char **cursor, char word[WORD_SPACE])
{
    const char *s = *cursor;
    s += strspn(s, " \t");
    size_t n = strcspn(s, " \t");
    if (!n || n >= WORD_SPACE)
        return 0;
    for (size_t i = 0; i < n; ++i) {
        int ch = tolower((unsigned char)s[i]);
        if (!strchr("abcdefghijklmnopqrstuvwxyz", ch))
            return 0;
        word[i] = (char)ch;
    }
    word[n] = '\0';
    *cursor = s + n;
    return 1;
}

int read_words(const char *text, struct request *out)
{
    struct request draft = {0};
    if (!take_word(&text, draft.first) || !take_word(&text, draft.second))
        return 0;
    if (text[strspn(text, " \t")] || !strcmp(draft.first, draft.second))
        return 0;
    *out = draft;
    return 1;
}

int contains_both(const char *message, const struct request *q)
{
    int first = 0, second = 0;
    char word[WORD_SPACE];
    /* Each call starts a separate search. Do not share either flag
       with the next message, even when both belong to the same file. */
    while (take_word(&message, word)) {
        if (!strcmp(word, q->first))
            first = 1;
        if (!strcmp(word, q->second))
            second = 1;
    }
    return first && second;
}
```

</details>

## 3. Build and check the result

Choose one terminal in the folder containing `check-two-words.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra check-two-words.c message-words.c -o check-two-words.exe
.\check-two-words.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra check-two-words.c message-words.c -o check-two-words
./check-two-words
echo $?
```

**Expected result**

![Compare the four requests. three THREE -\> 0](../../../assets/illustrations/c-workshop/score-series/prompt-words-05-result.svg)

Only the first request passes. Changing capital letters cannot make a repeated word count as a different one.

**Try it yourself.** Try `The average` and `The average is`. The first supplies exactly two different words. The second contains an extra word. A rejected request must be corrected before you search the messages.

[Practice guide](../../../simple-steps/search-the-envelope.md) · [File and compiler reference](../../../wiki/two-words.md)

[Previous](04-split-a-copy.md) · [Episode 397](../../../videos/scripts/meet-umicom/397-two-different-words.md) · [Next](06-first-word-box.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the request before checking the number of words.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Accept two different words

Two spaces between words are easy to miss. Before cutting the line in two, let the [spelling helper](../partial-names/15-search-spelling.md) tidy the text. Then count the gaps that remain.

## 1. Read the helper in order

Open [word-pair.c](00-files.md#word-pairc). `prepare_part` converts English capitals to lowercase and leaves one space between words. `strchr` looks for that space. A second search starting just after it must find no more spaces. Finally `strcmp` checks whether the two words are the same.

![Keep a single space between neighbouring words.](../../../assets/illustrations/office-video/pair-two-different-words-desk.png)

## 2. Save `two-different-words.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "word-pair.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Results answers;
    if (load_shelf("signs.txt", &desk).result != SHELF_OK) return 1;
    const char *requests[] = {
        " SIGN  east ", "sign", "new east one",
        "sign SIGN", "east!", "west door"
    };
    for (size_t i = 0; i < sizeof requests / sizeof requests[0]; ++i) {
        enum PairReply r = match_pair(&desk, requests[i], &answers);
        printf("[%s]  %s  %zu\n", requests[i], pair_reply(r), answers.count);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra two-different-words.c word-pair.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o two-different-words.exe
.\two-different-words.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra two-different-words.c word-pair.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o two-different-words
./two-different-words
```

## 4. Check the result

Compare your terminal with this example.

```text
[ SIGN  east ]  Ready  1
[sign]  Type two words  0
[new east one]  Type two words  0
[sign SIGN]  Use two different words  0
[east!]  Use letters, digits and spaces. Limit 12  0
[west door]  Ready  0
```

`Ready` tells you the viewer understood the question. It can appear beside zero. Repeating a word gives us only one clue, so this particular exercise asks for two different words. The helper empties the previous menu even when a request is refused.

![The last question is valid even though the shelf has no answer.](../../../assets/illustrations/office-video/pair-two-different-words-result.png)

## 5. Try one change

Replace the final request with `"sign WEST"`. Predict how many names have both words. Change it to `"sign west end"`. The 13 characters exceed the limit before the program has a chance to count the words.

[Previous](04-split-a-copy.md) · [Next](06-first-word-box.md) · [Course contents](index.md) · [Office conversation 397](../../../videos/scripts/meet-umicom/397-two-different-words.md)

-->
