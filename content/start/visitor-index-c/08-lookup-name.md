<!--
Umicom Bits2Banking
File: content/start/visitor-index-c/08-lookup-name.md

PURPOSE:
Explain step 8 of Halve a sorted search interval using search_interval.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can we find both ends?

**Halve a sorted search interval** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

The midpoint sequence differs for the two extreme values.

~~~c
        size_t mid = lo + (hi - lo) / 2;
        printf("Try %zu\n", mid);
        if (a[mid] < key) lo = mid + 1;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/search_interval/step-8.svg)

**Does the search begin at a different place for the largest number?**

The initial bounds are the same in both runs. Compare the first position printed, then trace how the first comparison sends the two searches in opposite directions.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("Try %zu\n", mid);` in `search_interval.c`.
3. Run with 1 and then 500.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The probes are 3, 1, 0 and 3, 5, 6 respectively.

[Original output for comparison](../../assets/illustrations/c-workshop/search_interval/output.svg) · [Video script 644](../../videos/scripts/meet-umicom/644-lookup-name.md)

[Previous](07-check-directory.md) · [Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Build a directory once and reuse it for several exact-name questions while the program runs.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find every ticket for a complete name

You’re at the desk with a list of visitors. One person asks for Alina Noor. Someone else gives just the name Ali. Should the computer offer everyone whose name contains those letters?

For this exercise you need a complete name. We'll make that clear in the prompt and let the person at the keyboard ask again.

## 1. Prepare the practice session

1. Use the original four pairs in [search.txt](../visitor-search-c/00-practice.md#make-the-search-list).
2. Keep the [reader and index files](00-practice.md) beside the program.
3. Predict the result for `Alina Noor`. Which ticket should appear?
4. Look for a request whose entire name is `Ali`. The list includes Islam Ali and Ali Hassan. Neither has that whole name.

![The program reads four requests once, sorts their positions once and reuses the index for two questions.](../../assets/illustrations/visitor-index/lookup-name-start.png)

## 2. Save `lookup-name.c`

Keep `name_index.c` and `name_index.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` plus `request.c` and `request.h` plus `desk.c` and `desk.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "answer.h"
#include "name_index.h"

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("search.txt", &desk)) {
        return 1;
    }
    struct NameIndex order = {0};
    index_names(&desk, &order);

    for (;;) {
        char name[32];
        puts("Full name? Enter to finish.");
        enum Answer result = read_answer(stdin, name, sizeof name);
        if (result == END_OF_INPUT) {
            return 0;
        }
        if (result == IO_FAILURE) {
            puts("Could not read the name.");
            return 1;
        }
        if (result != COMPLETE) {
            puts("Enter a complete name of at most 31 bytes.");
            continue;
        }
        if (!name[0]) {
            return 0;
        }
        if (!name[strspn(name, " \t")]) {
            puts("Type a name or press Enter on an empty line.");
            continue;
        }

        struct Range matches = equal_names(&desk, &order, name);
        if (matches.first == matches.end) {
            puts("No exact match.");
        }
        for (size_t i = matches.first; i < matches.end; ++i) {
            size_t row = order.positions[i];
            printf("Ticket %zu: %s / copies %d\n", row + 1,
                   desk.rows[row].name, desk.rows[row].copies);
        }
    }
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra lookup-name.c name_index.c answer.c copies.c request.c desk.c -o lookup-name.exe
$LASTEXITCODE
```

If the status is zero, enter `.\lookup-name.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra lookup-name.c name_index.c answer.c copies.c request.c desk.c -o lookup-name && ./lookup-name
```

Type `Alina Noor` and press Enter. At the second question type `Ali` and press Enter. At the third question leave the line empty and press Enter to finish. Check that you're back at the terminal prompt.

![The terminal shows Alina Noor on ticket three with one copy. Ali has no exact match. An empty line ends the session.](../../assets/illustrations/visitor-index/lookup-name-result.png)

## 4. Read the result

The program reads the file and builds the index before the loop. Each new question reuses it. The search compares the whole string. To look for a word anywhere, use [the earlier word search](../visitor-words-c/08-which-search.md).

A small list like this is easy to scan. An index costs extra work to prepare. It earns its place when you can use it for many questions. If you change the file, finish the session and start again to read the new requests.

## 5. Try one change

In the practice file append `Sara` on line 9 and `2` on line 10. Add the final newline and save. Start the program again. Type `Sara`. Expect ticket 2 with three copies and ticket 5 with two copies. End the session and restore the four original requests.

[Previous](07-check-directory.md) · [Course contents](index.md) · [Office conversation 644](../../videos/scripts/meet-umicom/644-lookup-name.md)

## Can I start with just the first three letters?

Use the original four requests. Type `Ali` at the full-name prompt. When the program tells you there is no exact match, compare the first three letters on each badge.

| Name | First three letters | Last three letters |
| --- | --- | --- |
| Islam Ali | Isl | Ali |
| Sara | Sar | ara |
| Alina Noor | Ali | oor |
| Ali Hassan | Ali | san |

If you remember the beginning of a name, tickets 3 and 4 could help. If you remember the end, ticket 1 is the one you want. Before changing the program, decide which question you'd like the prompt to ask.

[Compare the whole name, the beginning and a match anywhere](../visitor-prefix-c/01-start-of-name.md).

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Run with 1 and then 500.
-->
