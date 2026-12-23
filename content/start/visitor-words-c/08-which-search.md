<!--
Umicom Bits2Banking
File: content/start/visitor-words-c/08-which-search.md

PURPOSE:
Explain step 8 of Compare complete words in a string using word_limits.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does the next pass make progress?

**Compare complete words in a string** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

The pointer advances by the length of a nonempty word.

~~~c
        }
        s += n;
    }
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/word_limits/step-8.svg)

**Where does the pointer land after the first unsuccessful comparison?**

Move the length of the first word. You’re on the comma. On the next pass the separator check moves you to the w. No characters in the input were changed.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `s += n;` in `word_limits.c`.
3. Search for hello and then world in separate runs.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The first key succeeds immediately. The second requires another pass.

[Original output for comparison](../../assets/illustrations/c-workshop/word_limits/output.svg) · [Video script 612](../../videos/scripts/meet-umicom/612-which-search.md)

[Previous](07-one-word-prompt.md) · [Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Use three search choices over the same list and keep the original ticket numbers in every result.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Choose between a complete name, a word and a few letters

“Ali was definitely a word on the badge. It might have been at either end.” We can give the person at the desk a choice instead of asking them to remember which program to start.

## 1. Choose a question

Use the [same four requests](00-practice.md) for all three searches.

- Type `e` for an exact name, including capital letters and spaces.
- Type `w` for one whole word. Use either capital or small English letters.
- Type `p` for part of a name. This can include a space and can start inside a word.

Try the text `Ali` in all three modes. Write down the tickets you expect each time.

![For Ali the exact name gives no results, whole word gives tickets 1 and 4 and partial text gives 1, 3 and 4.](../../assets/illustrations/visitor-words/which-search-start.png)

## 2. Save `which-search.c`

Keep `words.c` and `words.h` plus `match.c` and `match.h` plus `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "answer.h"
#include "desk.h"
#include "match.h"
#include "words.h"

static int accepts(char mode, const char *name, const char *query)
{
    struct Match hit;
    size_t start;
    switch (mode) {
    case 'e': return strcmp(name, query) == 0;
    case 'w': return find_word(name, query, IGNORE_CASE, &start);
    case 'p': return find_part(name, query, &hit);
    default:  return 0;
    }
}

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("search.txt", &desk)) {
        return 1;
    }
    char mode[2];
    puts("Exact (e), word (w) or part (p)?");
    if (read_answer(stdin, mode, sizeof mode) != COMPLETE ||
        !mode[0] || !strchr("ewp", mode[0])) {
        puts("Choose e, w or p.");
        return 1;
    }
    char query[32];
    puts("Look for?");
    if (read_answer(stdin, query, sizeof query) != COMPLETE ||
        query[strspn(query, " \t")] == '\0') {
        puts("Give some text on one line.");
        return 1;
    }
    if (mode[0] == 'w' && !one_word(query)) {
        puts("Choose one word or use a different mode.");
        return 1;
    }
    size_t matches = 0;
    for (size_t i = 0; i < desk.used; ++i) {
        if (accepts(mode[0], desk.rows[i].name, query)) {
            printf("%zu. %s\n", i + 1, desk.rows[i].name);
            ++matches;
        }
    }
    printf("Results: %zu\n", matches);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra which-search.c words.c match.c desk.c request.c answer.c copies.c -o which-search.exe
$LASTEXITCODE
```

If the status is zero, enter `.\which-search.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra which-search.c words.c match.c desk.c request.c answer.c copies.c -o which-search && ./which-search
```

Type `w`, press Enter and then type `Ali`. Try the other two modes on fresh runs. If the compiler mentions `find_part`, check for `match.c` as well as `words.c` on the compiler line.

![A word search for Ali shows ticket 1 for Islam Ali and ticket 4 for Ali Hassan.](../../assets/illustrations/visitor-words/which-search-result.png)

## 4. Read the result

The loop still reads each row once. `accepts` decides how to compare it. Check the empty command separately because `strchr` can find the terminating zero at the end of a string.

Only the exact mode cares about the case of English letters. To compare word boundaries alone, use the same spelling in all three searches. We keep the original names and their tickets regardless of the choice.

## 5. Try one change

1. Give `e` and `Islam Ali`. Expect ticket 1.
2. Give `w` and `Islam Ali`. Read the reminder about using one word.
3. Give `p` and `am Al`. These letters cross the space in Islam Ali. Expect ticket 1.
4. Give `p` and `Ali`. Which ticket is second in the results? It's ticket 3. Our next job is to make it easy to choose that row.

[Previous](07-one-word-prompt.md) · [Course contents](index.md) · [Office conversation 612](../../videos/scripts/meet-umicom/612-which-search.md)

## Before you ask for a number

Write down the results for `p` and `ali`. In the program above, the number before the name comes from `i + 1`. That's the original ticket. Now add a separate row number on your paper.

| Result row | Name | Ticket |
| --- | --- | --- |
| 1 | Islam Ali | 1 |
| 2 | Alina Noor | 3 |
| 3 | Ali Hassan | 4 |

Change the question to `Noor`. There is only one row now, but Alina's ticket hasn't changed. If you ask for a number without saying which one, two people can give different answers and both have a good reason. [Try the two lookups in C](../visitor-results-c/01-row-ticket.md).

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Search for hello and then world in separate runs.
-->
