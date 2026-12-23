<!--
Umicom Bits2Banking
File: content/start/visitor-amend-c/06-read-proposal.md

PURPOSE:
Explain step 6 of Change a copy without changing the array using copy_array.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where can I recover the old first value?

**Change a copy without changing the array** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

The earlier assignment replaced the first score in the copy. Reading that cell now would give 73. The unchanged original still holds the 72 we need.

~~~c
    *first = copy.value[1];
    copy.value[1] = original.value[0];
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/copy_array/step-6.svg)

**Why read from the original again?**

The first element in the copy has already changed. Reading it now gives you the new value a second time. The corresponding element in the original still contains the value you need.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `copy.value[1] = original.value[0];` in `copy_array.c`.
3. Replace original.value[0] on this line with copy.value[0] in a practice copy. Compare rows zero and one.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Both become 73 in the edited copy. Restore the read from original to complete the exchange.

[Original output for comparison](../../assets/illustrations/c-workshop/copy_array/output.svg) · [Video script 706](../../videos/scripts/meet-umicom/706-read-proposal.md)

[Previous](05-audit-change.md) · [Next · Do equal totals prove the rows are equal?](07-authorise-change.md)

<!-- The original description is retained with the earlier lesson below.

Collect a ticket and a new quantity in separate complete answers.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Ask for the new quantity at the keyboard

Instead of typing a new number into the C source every time, let the person at the keyboard tell you what they want to change.

## 1. Practise the conversation

1. Read the ticket from the slip. Use five for your first run.
2. Listen for the old quantity. Expect three.
3. Ask for the new total on this request. One extra badge means four in all.

![Ticket five currently has three. Requesting one more means entering four as the new total.](../../assets/illustrations/visitor-amend/read-proposal-start.png)

## 2. Save `read-proposal.c`

Keep `ticket_choice.c` and `ticket_choice.h` plus `order_change.c` and `order_change.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "answer.h"
#include "copies.h"
#include "ticket_choice.h"
#include "order_change.h"

int main(void)
{
    const struct Desk desk = {
        .rows = {{"Nura", 2}, {"Sam Lee", 1}, {"Sami Lee", 2},
                 {"Dana", 2}, {"Sam Lee", 3}, {"Sam Li", 4}},
        .used = 6
    };
    char ticket[3];
    puts("Sam Lee: ticket 2 or 5?");
    if (read_answer(stdin, ticket, sizeof ticket) != COMPLETE) {
        puts("No complete ticket.");
        return 1;
    }
    size_t row;
    if (choose_ticket(&desk, "Sam Lee", ticket, &row) != SELECTED) {
        puts("Check the ticket.");
        return 1;
    }
    printf("Ticket %zu has %d. New quantity?\n", row + 1, desk.rows[row].copies);
    char reply[2];
    int copies;
    if (read_answer(stdin, reply, sizeof reply) != COMPLETE ||
        !parse_copies(reply, &copies)) {
        puts("Enter one digit from 1 to 5.");
        return 1;
    }
    struct Change edit = {.row = row, .copies = copies};
    struct Desk draft;
    enum Proposal result = propose_copies(&desk, edit, &draft);
    if (result == SAME_COUNT) {
        puts("Already on the order.");
        return 0;
    }
    if (result != PROPOSED) {
        puts("No draft prepared.");
        return 1;
    }
    printf("Ticket %zu: %d -> %d\n", row + 1, desk.rows[row].copies,
           draft.rows[row].copies);
    puts("Preview only.");
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra read-proposal.c ticket_choice.c order_change.c answer.c copies.c -o read-proposal.exe
$LASTEXITCODE
```

If the status is zero, enter `.\read-proposal.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra read-proposal.c ticket_choice.c order_change.c answer.c copies.c -o read-proposal && ./read-proposal
```

Type the numbers on separate lines. Wait for the second question before entering the new quantity.

![The operator types five and four. The preview shows ticket five moving from three to four.](../../assets/illustrations/visitor-amend/read-proposal-result.png)

## 4. Read the result

The ticket can take two digits. A new quantity takes just one. Each array also has room for the character that marks the end of the string.

The two numbers have different jobs. `choose_ticket` checks where the change belongs. `parse_copies` checks whether the new number is one the desk can print.

## 5. Try one change

Try five followed by three. Look for `Already on the order.` Try five followed by `04`. The two characters exceed the one-digit reply we asked for.

[Previous](05-audit-change.md) · [Next](07-authorise-change.md) · [Course contents](index.md) · [Office conversation 706](../../videos/scripts/meet-umicom/706-read-proposal.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Replace original.value[0] on this line with copy.value[0] in a practice copy. Compare rows zero and one.
-->
