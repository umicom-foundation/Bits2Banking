<!--
Umicom Bits2Banking
File: content/start/visitor-menu-c/05-ticket-number.md

PURPOSE:
Explain step 5 of Select a branch with switch using classify_character.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why is there no statement after the first label?

**Select a branch with switch** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

Both cases lead to the same group of statements.

~~~c
        switch (text[i]) {
        case '!':
        case ',':
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/classify_character/step-5.svg)

**Will a comma increase the count twice?**

Both labels lead to the same increment. A label marks where execution can start. The increment occurs once and the break leaves the switch before the default code.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `case '!':` in `classify_character.c`.
3. Change the exclamation mark to a comma.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

One mark is still counted.

[Original output for comparison](../../assets/illustrations/c-workshop/classify_character/output.svg) · [Video script 593](../../videos/scripts/meet-umicom/593-ticket-number.md)

[Previous](04-prompt-context.md) · [Next · Does the count restart for each character?](06-reload-list.md)

<!-- The original description is retained with the earlier lesson below.

Convert a short digit string and check the number of occupied rows before looking up a ticket.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read a ticket that might have two digits

We've allowed room for ten requests. Ticket 10 has two digits. Our earlier single-letter command reader would refuse it.

## 1. Check the ticket against today's list

1. A two-digit ticket needs an array of three bytes, including the end marker.
2. Start the number at zero. For each digit, multiply the number so far by ten and add the value of the digit. Reading `1` then `0` gives 1 and then 10.
3. Before looking in the array, check whether that ticket actually exists. If only two requests are loaded, ticket 10 is out of range.
4. Subtract one after the check to get the position in C.

We'll accept `02` as another way of typing 2.

![Ticket 10 fits the input field but there are only two occupied rows. Ticket 02 selects the second occupied row.](../../assets/illustrations/visitor-menu/ticket-number-start.png)

## 2. Save `ticket-number.c`

Keep `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "answer.h"
#include "desk.h"

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("visitors.txt", &desk)) {
        return 1;
    }
    char text[3];
    printf("Ticket (1 to %zu)?\n", desk.used);
    if (read_answer(stdin, text, sizeof text) != COMPLETE || !text[0]) {
        puts("Type one or two digits.");
        return 1;
    }
    size_t number = 0;
    for (size_t i = 0; text[i]; ++i) {
        if (text[i] < '0' || text[i] > '9') {
            puts("Digits only.");
            return 1;
        }
        /* At most two digits can reach this loop, so the largest
           intermediate result is 99. */
        number = number * 10 + (size_t)(text[i] - '0');
    }
    if (number == 0 || number > desk.used) {
        puts("No such ticket in this list.");
        return 1;
    }
    const struct Request *row = &desk.rows[number - 1];
    printf("%s / %d\n", row->name, row->copies);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra ticket-number.c desk.c request.c answer.c copies.c -o ticket-number.exe
$LASTEXITCODE
```

If the status is zero, enter `.\ticket-number.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra ticket-number.c desk.c request.c answer.c copies.c -o ticket-number && ./ticket-number
```

Use the two original requests. Run once with `10` and once with `02`.

![Ticket 10 is refused with two rows in use. Ticket 02 retrieves Sara and 3.](../../assets/illustrations/visitor-menu/ticket-number-result.png)

## 4. Read the result

The conversion fits here because the input length is fixed. For a larger field use a conversion with a range check, as in [the quantity lesson](../reading-input-c/10-copy-count.md).

`row` points to one request. The arrow in `row->name` selects the name through that pointer. You could write `desk.rows[number - 1].name` to reach the same member directly.

## 5. Try one change

Try `00`, `2x` and `002` in separate runs. Can you tell from the message whether it was the range, a character or the line length that ruled out each answer?

[Previous](04-prompt-context.md) · [Next](06-reload-list.md) · [Course contents](index.md) · [Office conversation 593](../../videos/scripts/meet-umicom/593-ticket-number.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Change the exclamation mark to a comma.
-->
