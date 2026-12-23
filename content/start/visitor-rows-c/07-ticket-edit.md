<!--
Umicom Bits2Banking
File: content/start/visitor-rows-c/07-ticket-edit.md

PURPOSE:
Explain step 7 of Store scores in an array of structures using score_rows.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can two rows now show the same score?

**Store scores in an array of structures** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

Equal values do not require equal labels.

~~~c
    for (size_t i = 0; i < n; ++i)
        printf("%u %d\n", a[i].number, a[i].value);
    printf("Saved: %d\n", saved.value);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/score_rows/step-7.svg)

**Did the program print the first row twice?**

Look at the first number on each line. Those numbers still differ. The loop advanced to another record even though the two scores now happen to be equal.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("%u %d\n", a[i].number, a[i].value);` in `score_rows.c`.
3. Compare the first two printed lines.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Both show 72 but the labels are 1 and 2.

[Original output for comparison](../../assets/illustrations/c-workshop/score_rows/output.svg) · [Video script 579](../../videos/scripts/meet-umicom/579-ticket-edit.md)

[Previous](06-matching-names.md) · [Next · Can we restore the previous score?](08-broken-pair.md)

<!-- The original description is retained with the earlier lesson below.

Check a ticket number before using it as an array position and update just the chosen row.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Change the right request

“It's the second Alex. Ticket three.” We now know which request needs correcting. The screen counts from 1. Our C array counts from 0.

## 1. Translate the ticket

1. Line up the three tickets with their places in the array.
2. Check that the input is one digit from `1` to `3`. Reject `0`, `4` and `03`.
3. Subtract the character `'1'` from the accepted digit. For ticket 3, `'3' - '1'` gives 2.
4. Give the reader the address of row 2. Leave the other rows alone.

This shortcut suits three fixed rows. A longer queue would need a different check for numbers with more than one digit.

![The third ticket selects desk at index two. Ticket one has the same name but stays unchanged.](../../assets/illustrations/visitor-rows/ticket-edit-start.png)

## 2. Save `ticket-edit.c`

Keep `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "answer.h"
#include "request.h"

int main(void)
{
    struct Request desk[3] = {{"Alex", 1}, {"Alexandra", 2}, {"Alex", 3}};
    char ticket[2];
    puts("Ticket to edit (1 to 3)?");
    if (read_answer(stdin, ticket, sizeof ticket) != COMPLETE ||
        ticket[0] < '1' || ticket[0] > '3') {
        puts("Use one digit from 1 to 3.");
        return 1;
    }
    size_t index = (size_t)(ticket[0] - '1');
    enum RequestResult result = read_request(stdin, stdout, &desk[index]);
    if (result != READY) {
        puts("Edit cancelled. All three rows are unchanged.");
    }
    for (size_t i = 0; i < 3; ++i) {
        printf("%zu. %s / %d\n", i + 1, desk[i].name, desk[i].copies);
    }
    return result == READY ? 0 : 1;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra ticket-edit.c request.c answer.c copies.c -o ticket-edit.exe
$LASTEXITCODE
```

If the status is zero, enter `.\ticket-edit.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra ticket-edit.c request.c answer.c copies.c -o ticket-edit && ./ticket-edit
```

Enter `3`, then `Alex King`, then `4`. Compare the first and last rows. The picture combines the typing with the final three lines.

![Ticket 1 stays Alex with one copy. Ticket 3 changes to Alex King with four copies.](../../assets/illustrations/visitor-rows/ticket-edit-result.png)

## 4. Read the result

`ticket[2]` in the declaration allows one digit and a terminating zero. An empty line has a zero in its first byte, which is below the character `'1'`. A longer answer fails the line check. Neither gets near the array.

The name never decides which row to edit. If the rows could move while tickets were in use, we would give each request its own lasting identifier.

## 5. Try one change

Run again with `1`, `Alex Smith` and `6`. All three original rows should come back. Try `03` on another run. This time the name question should never appear. Each new run starts with the original list.

[Previous](06-matching-names.md) · [Next](08-broken-pair.md) · [Course contents](index.md) · [Office conversation 579](../../videos/scripts/meet-umicom/579-ticket-edit.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Compare the first two printed lines.
-->
