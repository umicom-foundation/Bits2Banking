<!--
Umicom Bits2Banking
File: content/start/visitor-choice-c/08-ask-ticket.md

PURPOSE:
Explain step 8 of Find every occurrence of a character using occurrences.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What if the search finds nothing?

**Find every occurrence of a character** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

When count is zero the display loop has no entries to print. The selection rule must still apply even though the result list is empty.

~~~c
    }
    size_t index = positions[choice - 1];
    printf("Selected: text[%zu] = %c\n", index, text[index]);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/occurrences/step-8.svg)

**What keeps the program from reading an unfilled slot?**

The result count is zero. Every positive choice exceeds that count, so control leaves before the selection line. Trace the guard immediately above it in the complete program.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `size_t index = positions[choice - 1];` in `occurrences.c`.
3. Change target to uppercase 'L'. Leave choice at 2. Compare the output with the lowercase search.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Matches is zero. The program refuses the selection. Capital and lowercase letters are different character values.

[Original output for comparison](../../assets/illustrations/c-workshop/occurrences/output.svg) · [Video script 700](../../videos/scripts/meet-umicom/700-ask-ticket.md)

[Previous](07-selection-cases.md) · [Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Show all exact matches from a file and accept one complete ticket reply.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Ask which request to open

Now take a call at the desk. Sam Lee says the ticket ends in five. Show the choices, ask for the complete number and read back the quantity.

## 1. Check the practice file

1. Open [twins.txt](00-practice.md#make-the-six-request-file) and check that line 10 contains `3`.
2. Keep the four pairs of reader files and `ticket_choice.c` and `ticket_choice.h` beside this example.
3. Decide what to type when you see tickets 2 and 5. The second choice carries number 5.

![The screen offers tickets two and five. Entering five selects the second request and shows three copies.](../../assets/illustrations/visitor-choice/ask-ticket-start.png)

## 2. Save `ask-ticket.c`

Keep `ticket_choice.c` and `ticket_choice.h` plus `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "answer.h"
#include "ticket_choice.h"

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("twins.txt", &desk)) {
        return 1;
    }
    const char *wanted = "Sam Lee";
    size_t found = 0;
    for (size_t i = 0; i < desk.used; ++i) {
        if (strcmp(desk.rows[i].name, wanted) == 0) {
            printf("Ticket %zu: %s\n", i + 1, wanted);
            ++found;
        }
    }
    if (!found) {
        puts("No matching requests.");
        return 0;
    }
    puts("Ticket on the slip?");
    char ticket[3];
    enum Answer status = read_answer(stdin, ticket, sizeof ticket);
    if (status == IO_FAILURE) {
        fputs("Input failed.\n", stderr);
        return 1;
    }
    size_t row;
    if (status != COMPLETE ||
        choose_ticket(&desk, wanted, ticket, &row) != SELECTED) {
        puts("No request opened.");
        return 0;
    }
    printf("Ticket %zu: %s, copies %d\n", row + 1,
           desk.rows[row].name, desk.rows[row].copies);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra ask-ticket.c ticket_choice.c desk.c request.c answer.c copies.c -o ask-ticket.exe
$LASTEXITCODE
```

If the status is zero, enter `.\ask-ticket.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra ask-ticket.c ticket_choice.c desk.c request.c answer.c copies.c -o ask-ticket && ./ask-ticket
```

Wait for the question. Type `5` and press Enter. Run again and enter `2`. You should get the same name but a different quantity.

![Typing ticket five opens the request with three copies.](../../assets/illustrations/visitor-choice/ask-ticket-result.png)

## 4. Read the result

A three-byte array has room for two digits and an end marker. `read_answer` finishes the whole line before reporting whether it fitted. An incomplete reply never reaches `choose_ticket`.

The ticket is checked against the very list that supplied the choices. We only use the output row after a successful decision.

## 5. Try one change

Try `4`, then `5x`, then an empty line on separate runs. Each should leave the request closed. Finally ask for `"Sam Li"` in the program and compile again. The only choice should be ticket 6.

[Previous](07-selection-cases.md) · [Course contents](index.md) · [Office conversation 700](../../videos/scripts/meet-umicom/700-ask-ticket.md)

## Before you put the phone down

The caller has ticket 5 and wants one more badge. Which number should you type as the new total?

| Ticket | On the original | After the change |
| ---: | ---: | ---: |
| 2 | 1 | 1 |
| 5 | 3 | 4 |

Read the two rows back aloud. If the screen says two for ticket 2 and three for ticket 5, you have added one badge to the wrong order. The total by itself won't catch that.

[Try the correction on a copy](../visitor-amend-c/01-copy-request.md).

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Change target to uppercase 'L'. Leave choice at 2. Compare the output with the lowercase search.
-->
