<!--
Umicom Bits2Banking
File: content/start/visitor-results-c/08-open-result.md

PURPOSE:
Explain step 8 of Use an index to read a search result using text_positions.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does a distance of zero mean failure?

**Use an index to read a search result** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

A single matching character is both the first and last occurrence. The two pointers can be equal after a successful search.

~~~c
    printf("Last index: %td\n", last - text);
    printf("Distance: %td\n", last - found);
    return 0;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/text_positions/step-8.svg)

**Can both pointers refer to the very same byte?**

Yes. Look for a character that occurs once. The first and last searches must agree on its position. Subtracting those two valid pointers gives zero.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("Distance: %td\n", last - found);` in `text_positions.c`.
3. Use w in both searches. Compare the two printed indices and the distance.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Both indices are 7 and the distance is zero. Failure would have taken the No match branch.

[Original output for comparison](../../assets/illustrations/c-workshop/text_positions/output.svg) · [Video script 620](../../videos/scripts/meet-umicom/620-open-result.md)

[Previous](07-check-rows.md) · [Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Read a query, show the matching rows and use a checked choice to display the correct request.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Open a request from a filtered list

Let's put the search and the question “which result?” in one program. The visitor can see the name and ticket before choosing. We only show the quantity after the choice.

## 1. Read the questions in order

1. Check that [search.txt](../visitor-search-c/00-practice.md#make-the-search-list) still has the four practice requests in their original order.
2. Search for `ali`. Read the number on the left of the name you want.
3. Type that **row** number. The ticket number is there so you can compare it with the original list.
4. Check the name and quantity in the reply.

We keep the rows in arrival order for this exercise. Use the sorting lesson separately if you'd like to rearrange them.

![For Alina Noor the result number at the left is 2. Ticket 3 on the right refers to the original request.](../../assets/illustrations/visitor-results/open-result-start.png)

## 2. Save `open-result.c`

Keep `results.c` and `results.h` plus `match.c` and `match.h` plus `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "answer.h"
#include "results.h"

static int read_row(size_t *number)
{
    char digits[3];
    if (read_answer(stdin, digits, sizeof digits) != COMPLETE || !digits[0]) {
        return 0;
    }
    size_t value = 0;
    for (size_t i = 0; digits[i]; ++i) {
        if (digits[i] < '0' || digits[i] > '9') {
            return 0;
        }
        value = value * 10 + (size_t)(digits[i] - '0');
    }
    *number = value;
    return 1;
}

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("search.txt", &desk)) {
        return 1;
    }
    char query[32];
    puts("Part of a name?");
    if (read_answer(stdin, query, sizeof query) != COMPLETE ||
        query[strspn(query, " \t")] == '\0') {
        puts("Type some letters on one line.");
        return 1;
    }
    struct Results view = {0};
    collect(&desk, query, &view);
    if (!view.count) {
        puts("No matches.");
        return 0;
    }
    for (size_t i = 0; i < view.count; ++i) {
        size_t pos = view.index[i];
        printf("%zu. %s (ticket %zu)\n", i + 1, desk.rows[pos].name, pos + 1);
    }
    puts("Row number on the left?");
    size_t row, original;
    if (!read_row(&row) || !original_index(&desk, &view, row, &original)) {
        puts("Choose a row that was shown.");
        return 1;
    }
    const struct Request *chosen = &desk.rows[original];
    printf("Ticket %zu: %s / copies %d\n", original + 1,
           chosen->name, chosen->copies);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra open-result.c results.c match.c desk.c request.c answer.c copies.c -o open-result.exe
$LASTEXITCODE
```

If the status is zero, enter `.\open-result.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra open-result.c results.c match.c desk.c request.c answer.c copies.c -o open-result && ./open-result
```

Enter `ali` and press Enter. Wait for the list. Type `2` and press Enter. The quantity now comes from Alina's record.

![The query ali gives three rows. Choosing row 2 shows one copy for Alina Noor on ticket 3.](../../assets/illustrations/visitor-results/open-result-result.png)

## 4. Read the result

The line reader allows two digits because the desk can hold ten requests. `read_row` checks those digits. `original_index` then checks the result count and the original position. Neither function needs to know how the other reads its input.

A search with no results returns before the row prompt. There is nothing to choose at that point.

## 5. Try one change

1. Run again with `ali` and `3`. Expect ticket 4 and four copies.
2. Use `ali` and `4`. There's a ticket 4 but no row 4, so the program should refuse that choice.
3. Use `Noor`. There is just one result now. Choose `1` to get the same request for Alina.
4. Try `zzz`. Check that the program doesn't ask you to choose a row.

## Ask for the same order in two ways

Use the original four requests in `search.txt`. Keep the program unchanged. You are going to make two different choices that should produce the same final line.

![Typing Noor leaves one result. Choosing row one opens ticket three for Alina Noor.](../../assets/illustrations/visitor-results/alina-two-queries.png)

1. Run the program and type `ali`. Read all three results before choosing `2`. Write down the final line.
2. Start the program again. Type `Noor`. There is one result. Choose `1` and compare the final line with your note.
3. Both runs should give `Ticket 3: Alina Noor / copies 1`. The number you typed changed. The request didn't.
4. Start once more, type `Noor` and try `3`. That's the original ticket. This prompt wants the row on the left, so it should refuse 3.

A useful prompt tells you which number to enter. Compare this with [a desk that asks for a ticket](../visitor-choice-c/08-ask-ticket.md) and read the question before typing.

[Previous](07-check-rows.md) · [Course contents](index.md) · [Office conversation 620](../../videos/scripts/meet-umicom/620-open-result.md)

## What changes if we click a name instead?

Search for `Ali` and open row 2. Write down the name, ticket and quantity. Repeat the exercise with `Noor`. This time choose row 1.

| Search | Row to open | Original ticket | Copies |
| --- | --- | --- | --- |
| Ali | 2 | 3 | 1 |
| Noor | 1 | 3 | 1 |

Both answers belong to Alina Noor. Imagine clicking her name instead of typing the number. The window can tell us where you clicked, but we still need the same link between a result and its original request. [Put the three names in a window](../visitor-window-c/01-visitor-list.md).

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Use w in both searches. Compare the two printed indices and the distance.
-->
