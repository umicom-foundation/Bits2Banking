<!--
Umicom Bits2Banking
File: content/start/visitor-amend-c/08-confirmed-ticket.md

PURPOSE:
Explain step 8 of Change a copy without changing the array using copy_array.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I check that only two values changed?

**Change a copy without changing the array** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

Trace the loop once for each index. Compare the cells before moving on. Stop when the index reaches the number of cells.

~~~c
    puts("Index Original Copy");
    for (size_t i = 0; i < 3; ++i) {
        printf("%zu     %d       %d\n",
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/copy_array/step-8.svg)

**What counts as one change in this loop?**

Use the same index on both sides of the comparison. Add one to the counter only if that pair differs. Print the counter once after the loop so you see the final total.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `for (size_t i = 0; i < 3; ++i) {` in `copy_array.c`.
3. Introduce a counter initialised to zero before the loop. Increase it when original.value[i] differs from copy.value[i]. Print it after the loop.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The counter should finish at two. If it stays at one, check that you have not reset it inside the loop.

[Original output for comparison](../../assets/illustrations/c-workshop/copy_array/output.svg) · [Video script 708](../../videos/scripts/meet-umicom/708-confirmed-ticket.md)

[Previous](07-authorise-change.md) · [Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Reload a new file and check every field against the selected change.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Verify the saved change against the original

You checked two numbers in the editor. Let's give the program the job of checking the entire new file against the original and the caller’s instructions.

## 1. Keep the two checks separate

1. Check that `confirmed.txt` is a fresh filename. Keep `chosen.txt` for comparison.
2. Run this exercise with ticket 5 and quantity 4.
3. Confirm only after the preview shows three changing to four. Watch for a message that counts how many requests were checked.

![Read twins.txt as the original. Apply the instruction for ticket five in the comparison. Read the new file independently.](../../assets/illustrations/visitor-amend/confirmed-ticket-start.png)

## 2. Save `confirmed-ticket.c`

Keep `ticket_choice.c` and `ticket_choice.h` plus `order_change.c` and `order_change.h` plus `desk_save.c` and `desk_save.h` plus `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "answer.h"
#include "copies.h"
#include "ticket_choice.h"
#include "order_change.h"
#include "desk_save.h"

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("twins.txt", &desk)) {
        return 1;
    }
    const char *path = "confirmed.txt";
    size_t found = 0;
    for (size_t i = 0; i < desk.used; ++i) {
        if (strcmp(desk.rows[i].name, "Sam Lee") == 0) {
            printf("Ticket %zu: copies %d\n", i + 1, desk.rows[i].copies);
            ++found;
        }
    }
    if (!found) {
        puts("No Sam Lee requests.");
        return 0;
    }
    char ticket[3];
    puts("Ticket for Sam Lee?");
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
    printf("Type save to create %s.\n", path);
    char decision[5];
    enum Answer status = read_answer(stdin, decision, sizeof decision);
    if (status == IO_FAILURE) {
        fputs("Input failed.\n", stderr);
        return 1;
    }
    if (status != COMPLETE || strcmp(decision, "save") != 0) {
        puts("Cancelled.");
        return 0;
    }
    enum SaveResult saved = save_new_list(path, &draft);
    if (saved != SAVED_NEW) {
        if (saved == CANNOT_CREATE) {
            puts("Cannot create the new file.");
        } else if (saved == INVALID_LIST) {
            puts("Check the list.");
        } else {
            puts("The copy may be incomplete.");
        }
        return 1;
    }
    struct Desk actual = {0};
    if (!load_desk(path, &actual) || !matches_change(&desk, edit, &actual)) {
        puts("Saved but could not verify the change.");
        return 1;
    }
    printf("Checked %zu requests. Only ticket %zu changed.\n",
           actual.used, row + 1);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra confirmed-ticket.c ticket_choice.c order_change.c desk_save.c desk.c request.c answer.c copies.c -o confirmed-ticket.exe
$LASTEXITCODE
```

If the status is zero, enter `.\confirmed-ticket.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra confirmed-ticket.c ticket_choice.c order_change.c desk_save.c desk.c request.c answer.c copies.c -o confirmed-ticket && ./confirmed-ticket
```

The drawing shows the last part of the conversation. First choose ticket 5 when the matching tickets appear.

![The last lines of the conversation show four, the preview, the confirmation and the result of comparing six requests.](../../assets/illustrations/visitor-amend/confirmed-ticket-result.png)

## 4. Read the result

`actual` is empty when we start. After a successful save, `load_desk` fills it from the new file. `matches_change` checks it against the original and the single requested edit. The original is still the copy we read at the beginning of this run.

If the writer refuses the filename, the program stops before checking any earlier file with that name.

## 5. Try one change

Use an unused output name and try ticket 2 with quantity 2. You should still have fifteen badges in total. The confirmation should now name ticket 2. Check both Sam Lee requests in the new file.

[Previous](07-authorise-change.md) · [Course contents](index.md) · [Office conversation 708](../../videos/scripts/meet-umicom/708-confirmed-ticket.md)

## Where would you click?

Draw two lines on paper. Label the first one Ticket 2 and the second Ticket 5. Put a mark beside the line you would choose for the caller with three badges.

Swap the order of the lines. Did you move the mark as well? You should still have ticket 5, now at the top. That is the detail a program must remember when a user changes the display order.

[Show both requests in a window](../visitor-pick-c/01-slip-window.md).

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Introduce a counter initialised to zero before the loop. Increase it when original.value[i] differs from copy.value[i]. Print it after the loop.
-->
