<!--
Umicom Bits2Banking
File: content/start/visitor-choice-c/06-same-details.md

PURPOSE:
Explain step 6 of Find every occurrence of a character using occurrences.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I select the last match?

**Find every occurrence of a character** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

The number assigned to choice selects an entry in the result list. First use it to look up the original index. Then read that character in the text.

~~~c

    size_t choice = 2;
    if (choice == 0 || choice > count) {
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/occurrences/step-6.svg)

**Why do I subtract one when I’ve already chosen the third match?**

Choice three selects slot two in the results. Read that slot once to get the actual character position. The position is already zero-based, so leave it alone.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `size_t choice = 2;` in `occurrences.c`.
3. Change choice to 3. Predict both the index and the character in the last line.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

You should see text[10] = l. Looking directly at text[3] would select a different occurrence of the same letter.

[Original output for comparison](../../assets/illustrations/c-workshop/occurrences/output.svg) · [Video script 698](../../videos/scripts/meet-umicom/698-same-details.md)

[Previous](05-allowed-ticket.md) · [Next · What happens if I select zero?](07-selection-cases.md)

<!-- The original description is retained with the earlier lesson below.

Keep separate tickets even when both names and quantities agree.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Choose between two identical orders

A visitor asks for one badge in the morning and another one in the afternoon. The two requests now have the same name and quantity. Can we tell them apart without altering either one?

## 1. Compare the ticket numbers

1. Read the second and fifth requests in the program. Both say Sam Lee and one copy.
2. Imagine the visitor hands you the afternoon slip. It says 5.
3. Write down the array positions of the two requests. They should be different.

![Ticket 2 and ticket 5 both carry Sam Lee and one copy. Only ticket 5 was chosen.](../../assets/illustrations/visitor-choice/same-details-start.png)

## 2. Save `same-details.c`

Keep `ticket_choice.c` and `ticket_choice.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "ticket_choice.h"

int main(void)
{
    const struct Desk desk = {
        .rows = {{"Nura", 2}, {"Sam Lee", 1}, {"Sami Lee", 2},
                 {"Dana", 2}, {"Sam Lee", 1}, {"Sam Li", 4}},
        .used = 6
    };
    size_t morning, afternoon;
    if (choose_ticket(&desk, "Sam Lee", "2", &morning) != SELECTED ||
        choose_ticket(&desk, "Sam Lee", "5", &afternoon) != SELECTED) {
        return 1;
    }
    printf("Ticket 2: row %zu, copies %d\n", morning, desk.rows[morning].copies);
    printf("Ticket 5: row %zu, copies %d\n", afternoon, desk.rows[afternoon].copies);
    if (morning == afternoon) {
        puts("Both choices reached one row.");
        return 1;
    }
    puts("Separate requests.");
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra same-details.c ticket_choice.c -o same-details.exe
$LASTEXITCODE
```

If the status is zero, enter `.\same-details.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra same-details.c ticket_choice.c -o same-details && ./same-details
```

Check the quantities first. Then compare the row numbers. This program uses a separate example in memory. Leave `twins.txt` as it is.

![The two orders each have one copy and occupy rows one and four.](../../assets/illustrations/visitor-choice/same-details-result.png)

## 4. Read the result

Two separate rows can hold the same values. If you combined them without asking, you would lose the ability to refer to the afternoon request on its own.

These numbers describe positions in this list. If someone inserts a new request above the others, you must check the list again.

## 5. Try one change

In the second call, deliberately use `"2"` instead of `"5"`. The labels in the output describe the tickets you meant to ask for. Compare the actual rows. The last line should warn that the two choices reached one row. Restore `"5"`.

[Previous](05-allowed-ticket.md) · [Next](07-selection-cases.md) · [Course contents](index.md) · [Office conversation 698](../../videos/scripts/meet-umicom/698-same-details.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Change choice to 3. Predict both the index and the character in the last line.

The number you type or assign is a position in the result list.
-->
