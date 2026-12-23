<!--
Umicom Bits2Banking
File: content/start/visitor-search-c/08-desk-search.md

PURPOSE:
Explain step 8 of Find a substring in C using substring.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What does an empty key match?

**Find a substring in C** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

An empty search string matches at the beginning.

~~~c
    printf("Suffix: %s\n", hit);
    printf("Match: %.*s\n", (int)strlen(key), hit);
    return 0;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/substring/step-8.svg)

**Why does the match look blank when the search succeeded?**

An empty key matches at the beginning. Its length is zero, so the precision allows zero bytes to be printed. Check the index and suffix as well as the match line.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("Match: %.*s\n", (int)strlen(key), hit);` in `substring.c`.
3. Change the key to the empty string.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The position is zero and the matched part is empty.

[Original output for comparison](../../assets/illustrations/c-workshop/substring/output.svg) · [Video script 604](../../videos/scripts/meet-umicom/604-desk-search.md)

[Previous](07-search-checks.md) · [Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Search each occupied row and show the original ticket numbers and spellings for every match.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find everyone whose name contains the same letters

“I'm sure the name had Ali in it.” That could be Islam Ali. It could also be Alina. Let's show the choices and let the visitor tell us which one they meant.

## 1. Prepare four requests

1. Follow the [file instructions](00-practice.md#make-the-search-list) to create `search.txt` alongside your examples.
2. On paper write ticket 1 for Islam Ali, ticket 2 for Sara, ticket 3 for Alina Noor and ticket 4 for Ali Hassan.
3. Circle each name that contains `ali` in any combination of capital and small English letters. Leave the ticket numbers where they are.
4. Save the two search files from the same setup page before you compile.

Each visitor gets one result, even if the letters appear twice in that name.

![The query ali finds tickets 1, 3 and 4. Sara remains at ticket 2 on the original list.](../../assets/illustrations/visitor-search/desk-search-start.png)

## 2. Save `desk-search.c`

Keep `match.c` and `match.h` plus `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "answer.h"
#include "desk.h"
#include "match.h"

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("search.txt", &desk)) {
        return 1;
    }
    puts("Part of a name?");
    char query[32];
    enum Answer status = read_answer(stdin, query, sizeof query);
    if (status == END_OF_INPUT) {
        return 0;
    }
    if (status != COMPLETE) {
        puts("Use one complete line of up to 31 bytes.");
        return 1;
    }
    if (query[strspn(query, " \t")] == '\0') {
        puts("Search cancelled.");
        return 0;
    }
    size_t matches = 0;
    for (size_t i = 0; i < desk.used; ++i) {
        struct Match hit;
        if (find_part(desk.rows[i].name, query, &hit)) {
            printf("Ticket %zu: %s\n", i + 1, desk.rows[i].name);
            ++matches;
        }
    }
    printf("Matching requests: %zu\n", matches);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra desk-search.c match.c desk.c request.c answer.c copies.c -o desk-search.exe
$LASTEXITCODE
```

If the status is zero, enter `.\desk-search.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra desk-search.c match.c desk.c request.c answer.c copies.c -o desk-search && ./desk-search
```

At the question type `ali` and press Enter. Check the ticket numbers before you look at the total. If the file can't be opened, confirm the terminal is in the folder containing `search.txt`.

![The display shows Islam Ali, Alina Noor and Ali Hassan with tickets 1, 3 and 4.](../../assets/illustrations/visitor-search/desk-search-result.png)

## 4. Read the result

We count successful searches in `matches`. We still get the ticket from `i + 1`, the position in the original list. If we used the match count as a ticket, Alina would be given Sara's number.

`Ali` can be a whole word or just the beginning of `Alina`. These rules answer “does this text occur anywhere?” They cannot tell us which visitor intended to collect a badge.

## 5. Try one change

Try `ali ` with a space at the end. Only Ali Hassan has those letters followed by a space. Try `"ali"` including the quotation marks. In this prompt they are ordinary characters, so you should see zero matches. For an exact name, return to [the original menu](../visitor-menu-c/08-visitor-menu.md).

[Previous](07-search-checks.md) · [Course contents](index.md) · [Office conversation 604](../../videos/scripts/meet-umicom/604-desk-search.md)

## Can one extra space replace a word search?

Keep the four requests from this exercise. Run the program three times, using a single space where indicated. Leave out the brackets.

| You enter | Tickets to expect | Why |
| --- | --- | --- |
| `[Ali]` | 1, 3, 4 | Alina starts with the same three letters. |
| `[ Ali]` | 1 | Only Islam Ali has a space just before Ali. |
| `[Ali ]` | 4 | Only Ali Hassan has a space just after Ali. |

If we want both tickets 1 and 4, neither of those extra spaces solves the problem. A word can sit against the beginning or end of the name. [Inspect the letters on either side](../visitor-words-c/01-name-edges-check.md) and try the same question again.

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Change the key to the empty string.
-->
