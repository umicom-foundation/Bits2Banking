<!--
Umicom Bits2Banking
File: content/start/visitor-amend-c/07-authorise-change.md

PURPOSE:
Explain step 7 of Change a copy without changing the array using copy_array.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Do equal totals prove the rows are equal?

**Change a copy without changing the array** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

Adding the scores ignores their order. Exchanging two values preserves their sum, so we need the printed positions to detect the change.

~~~c
    for (size_t i = 0; i < 3; ++i) {
        printf("%zu     %d       %d\n",
               i, original.value[i], copy.value[i]);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/copy_array/step-7.svg)

**How can the sums agree if two entries changed?**

An exchange moves numbers between positions and keeps the total. If the position matters, compare the two values on each printed line before looking at either sum.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("%zu     %d       %d\n",` in `copy_array.c`.
3. Add the original column and the copy column separately. Then compare corresponding rows.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Each total is 178. Rows zero and one differ. Row two agrees.

[Original output for comparison](../../assets/illustrations/c-workshop/copy_array/output.svg) · [Video script 707](../../videos/scripts/meet-umicom/707-authorise-change.md)

[Previous](06-read-proposal.md) · [Next · How do I check that only two values changed?](08-confirmed-ticket.md)

<!-- The original description is retained with the earlier lesson below.

Let the operator cancel or create a separate list for a selected ticket.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read the correction back before saving

Sam asks you to wait while he checks with his colleague. You're halfway through the correction. Can you finish the conversation without creating a file?

## 1. Leave a way to cancel

1. Check that [the original six requests](00-practice.md#check-the-starting-file) are in `twins.txt` and `chosen.txt` is unused.
2. Choose ticket five and enter four.
3. At the final question press Enter on a blank line. Check that `chosen.txt` hasn't appeared.
4. On the second run, confirm the same change by typing `save`.

![A blank answer cancels the draft. The exact word save asks for a separate file named chosen.txt.](../../assets/illustrations/visitor-amend/authorise-change-start.png)

## 2. Save `authorise-change.c`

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
    const char *path = "chosen.txt";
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
    printf("Created %s.\n", path);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra authorise-change.c ticket_choice.c order_change.c desk_save.c desk.c request.c answer.c copies.c -o authorise-change.exe
$LASTEXITCODE
```

If the status is zero, enter `.\authorise-change.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra authorise-change.c ticket_choice.c order_change.c desk_save.c desk.c request.c answer.c copies.c -o authorise-change && ./authorise-change
```

For the second run, compare the two ticket numbers with the slip before you type `save`.

![The operator picks ticket five, enters four, then types save to create chosen.txt.](../../assets/illustrations/visitor-amend/authorise-change-result.png)

## 4. Read the result

After confirmation look for `Created chosen.txt.` The original is still called `twins.txt`. Read both files with your editor. Line 4 should still say one in both. On line 10 the original should say three and the new file should say four.

An empty answer, different word or extra letter cancels this attempt. A write failure has its own message because there might already be part of a file on disk.

## 5. Try one change

Leave `chosen.txt` in the folder. Run again and ask to change ticket 2. Confirm. You should see `Cannot create the new file.` Open the previous copy. Ticket 2 should still have one badge.

[Previous](06-read-proposal.md) · [Next](08-confirmed-ticket.md) · [Course contents](index.md) · [Office conversation 707](../../videos/scripts/meet-umicom/707-authorise-change.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Add the original column and the copy column separately. Then compare corresponding rows.
-->
