<!--
Umicom Bits2Banking
File: content/start/visitor-choice-c/07-selection-cases.md

PURPOSE:
Explain step 7 of Find every occurrence of a character using occurrences.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What happens if I select zero?

**Find every occurrence of a character** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

Subtracting one from an unsigned zero gives a very large value. The range check runs before the subtraction so the program never uses that value as an index.

~~~c
    size_t choice = 2;
    if (choice == 0 || choice > count) {
        puts("No such match");
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/occurrences/step-7.svg)

**Could I subtract first and check the position afterwards?**

With an unsigned choice, subtracting one from zero wraps to a large value. Reject zero and any choice above the count before calculating the subscript.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (choice == 0 || choice > count) {` in `occurrences.c`.
3. Try zero and then four in separate runs. Watch whether either run prints a Selected line.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Both choices give No such match. The function returns before it reads the positions array.

[Original output for comparison](../../assets/illustrations/c-workshop/occurrences/output.svg) · [Video script 699](../../videos/scripts/meet-umicom/699-selection-cases.md)

[Previous](06-same-details.md) · [Next · What if the search finds nothing?](08-ask-ticket.md)

<!-- The original description is retained with the earlier lesson below.

Exercise successful, rejected, empty and full-desk ticket choices in one C program.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check that a refused choice leaves the row alone

You already selected ticket 5. Now a second person gives you a number from the wrong list. Could a failed search quietly put you on the first row?

## 1. Check more than the message

1. Give the output variable a recognisable value before each call. We'll use 99, far beyond the last row.
2. Predict both the decision and the value left in the variable.
3. Never use 99 to read the array. It's a marker used only for this check.

![A good selection changes 99 to the requested row. A failed selection leaves the marker alone.](../../assets/illustrations/visitor-choice/selection-cases-start.png)

## 2. Save `selection-cases.c`

Keep `ticket_choice.c` and `ticket_choice.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "ticket_choice.h"

static int check(const struct Desk *desk, const char *ticket,
                 enum Selection expected, size_t expected_row)
{
    size_t row = 99;
    enum Selection result = choose_ticket(desk, "Sam Lee", ticket, &row);
    if (result != expected || row != expected_row) {
        printf("Check [%s] with %zu requests.\n", ticket, desk->used);
        return 1;
    }
    return 0;
}

int main(void)
{
    const struct Desk desk = {
        .rows = {{"Nura", 2}, {"Sam Lee", 1}, {"Sami Lee", 2},
                 {"Dana", 2}, {"Sam Lee", 3}, {"Sam Li", 4}},
        .used = 6
    };
    const struct Desk empty = {0};
    struct Desk full = desk;
    for (size_t i = full.used; i < DESK_LIMIT; ++i) {
        full.rows[i] = desk.rows[1];
    }
    full.used = DESK_LIMIT;
    int failures = 0;
    failures += check(&desk, "2", SELECTED, 1);
    failures += check(&desk, "5", SELECTED, 4);
    failures += check(&desk, "4", OTHER_NAME, 99);
    failures += check(&desk, "7", OUT_OF_RANGE, 99);
    failures += check(&desk, "0", BAD_TICKET, 99);
    failures += check(&desk, "05", BAD_TICKET, 99);
    failures += check(&desk, "5x", BAD_TICKET, 99);
    failures += check(&desk, "", BAD_TICKET, 99);
    failures += check(&empty, "1", OUT_OF_RANGE, 99);
    failures += check(&full, "10", SELECTED, 9);
    printf("Differences: %d\n", failures);
    return failures != 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra selection-cases.c ticket_choice.c -o selection-cases.exe
$LASTEXITCODE
```

If the status is zero, enter `.\selection-cases.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra selection-cases.c ticket_choice.c -o selection-cases && ./selection-cases
```

Read the final number. It counts differences between predictions and answers. It doesn't count the number of rejected tickets.

![With all predictions correct the program would report zero differences.](../../assets/illustrations/visitor-choice/selection-cases-result.png)

## 4. Read the result

A refused ticket can be the correct result. That's why each call states the decision we expect. We also try the first position in an empty desk and the last position in a full one.

The short program reports every difference it notices. It returns a nonzero status if any prediction was wrong.

## 5. Try one change

Change just the expected row for ticket 5 from 4 to 5. Compile and run. Look for `Check [5] with 6 requests.` and `Differences: 1`. Restore the correct expectation.

[Previous](06-same-details.md) · [Next](08-ask-ticket.md) · [Course contents](index.md) · [Office conversation 699](../../videos/scripts/meet-umicom/699-selection-cases.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Try zero and then four in separate runs. Watch whether either run prints a Selected line.
-->
