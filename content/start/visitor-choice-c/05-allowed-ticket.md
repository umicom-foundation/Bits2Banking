<!--
Umicom Bits2Banking
File: content/start/visitor-choice-c/05-allowed-ticket.md

PURPOSE:
Explain step 5 of Find every occurrence of a character using occurrences.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why is the first result numbered one?

**Find every occurrence of a character** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

The result list is numbered for a reader. The array starts at zero. Adding one when printing the result number leaves the stored position unchanged.

~~~c
    for (size_t j = 0; j < count; ++j) {
        printf("%zu -> %zu\n", j + 1, positions[j]);
    }
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/occurrences/step-5.svg)

**Which of those two numbers do I use to look back into the text?**

The number on the left lets you choose a result starting at one. The number on the right is the position in the original text, counted from zero.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("%zu -> %zu\n", j + 1, positions[j]);` in `occurrences.c`.
3. Read the line 2 -\> 3 in both directions. Find the array entry that produced it.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The second result comes from positions[1]. It contains 3, the index in the original text.

[Original output for comparison](../../assets/illustrations/c-workshop/occurrences/output.svg) · [Video script 697](../../videos/scripts/meet-umicom/697-allowed-ticket.md)

[Previous](04-digit-ticket.md) · [Next · How do I select the last match?](06-same-details.md)

<!-- The original description is retained with the earlier lesson below.

Reject an existing ticket whose name does not match the question.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check that a ticket belongs to the search

Dana has a perfectly good ticket. Should it work when you're looking at Sam Lee’s requests?

## 1. Ask three questions

1. Does the answer look like one of the printed numbers?
2. Is that number within this list of six requests?
3. Does the name on the chosen request match the full name we searched for?

Save [the shared ticket check](00-practice.md#check-a-ticket) before you continue.

![Four is written correctly and is in range, but the name on the ticket is Dana.](../../assets/illustrations/visitor-choice/allowed-ticket-start.png)

## 2. Save `allowed-ticket.c`

Keep `ticket_choice.c` and `ticket_choice.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "ticket_choice.h"

int main(void)
{
    const struct Desk desk = {
        .rows = {{"Nura", 2}, {"Sam Lee", 1}, {"Sami Lee", 2},
                 {"Dana", 2}, {"Sam Lee", 3}, {"Sam Li", 4}},
        .used = 6
    };
    const char *answers[] = {"05", "7", "4", "5"};
    for (size_t i = 0; i < sizeof answers / sizeof answers[0]; ++i) {
        size_t row = 0;
        printf("%s: ", answers[i]);
        switch (choose_ticket(&desk, "Sam Lee", answers[i], &row)) {
        case BAD_TICKET:   puts("Use the printed spelling."); break;
        case OUT_OF_RANGE: puts("No such ticket."); break;
        case OTHER_NAME:   puts("Different name."); break;
        case SELECTED:     printf("Open row %zu.\n", row); break;
        }
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra allowed-ticket.c ticket_choice.c -o allowed-ticket.exe
$LASTEXITCODE
```

If the status is zero, enter `.\allowed-ticket.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra allowed-ticket.c ticket_choice.c -o allowed-ticket && ./allowed-ticket
```

Read the reason on each line. Only the last line should mention an array row.

![05 has a leading zero, 7 is outside the list and 4 belongs to another name. Ticket 5 opens row 4.](../../assets/illustrations/visitor-choice/allowed-ticket-result.png)

## 4. Read the result

The function returns a decision. It also receives `&row`, the address of a variable it can fill in after a successful choice. We only read that answer inside `case SELECTED`.

For ticket 5, subtracting one gives row 4. That subtraction happens after checking the number.

## 5. Try one change

Replace the last answer with `"2"`. It should open row 1. Try `"3"` as well. Sami Lee is a different name, so row 2 should stay closed.

[Previous](04-digit-ticket.md) · [Next](06-same-details.md) · [Course contents](index.md) · [Office conversation 697](../../videos/scripts/meet-umicom/697-allowed-ticket.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Read the line 2 -\> 3 in both directions. Find the array entry that produced it.
-->
