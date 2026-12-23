<!--
Umicom Bits2Banking
File: content/start/visitor-results-c/03-choose-row.md

PURPOSE:
Explain step 3 of Use an index to read a search result using text_positions.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does the search return a number?

**Use an index to read a search result** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

The result is a pointer to the matching character in the original array. We can use that address without copying the rest of the text.

~~~c
    const char text[] = "hello, world";
    const char *found = strchr(text, 'o');
    if (found == NULL) {
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/text_positions/step-3.svg)

**Could I print the pointer as though it were the index?**

It identifies a location. To get a position relative to the beginning, subtract the pointer to the start of this array once you know the search succeeded.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `const char *found = strchr(text, 'o');` in `text_positions.c`.
3. Mark the character that found refers to. Read the text from that point to the end.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The pointer starts at the o in hello. It still has access to the following comma and space.

[Original output for comparison](../../assets/illustrations/c-workshop/text_positions/output.svg) · [Video script 615](../../videos/scripts/meet-umicom/615-choose-row.md)

[Previous](02-save-positions.md) · [Next · What if the character is absent?](04-replace-results.md)

<!-- The original description is retained with the earlier lesson below.

Check a number against the visible results before converting it to an array position.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read a row number from the keyboard

“Do you mean ticket 2 or the second name on the screen?” Let's make the question itself clear and show the ticket after the person chooses a result.

## 1. Decide which numbers are available

There are four names in the original list and only three in these results. Read the choices on the screen before typing a number.

1. Accept one digit for this small list. Save room for the zero byte after it.
2. Check that the input really is one digit from 1 to 9.
3. Convert it to a number. Check it against the number of results on screen.
4. Subtract one and look up the original position only after it passes the checks.

![A displayed result number of two maps to the original array index two, printed as ticket three.](../../assets/illustrations/visitor-results/choose-row-start.png)

## 2. Save `choose-row.c`

Keep `answer.c` and `answer.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "answer.h"

int main(void)
{
    const char *names[] = {"Islam Ali", "Sara", "Alina Noor", "Ali Hassan"};
    const size_t positions[] = {0, 2, 3};
    size_t count = sizeof positions / sizeof positions[0];
    for (size_t i = 0; i < count; ++i) {
        printf("%zu. %s\n", i + 1, names[positions[i]]);
    }
    puts("Choose a result number.");
    char reply[2];
    if (read_answer(stdin, reply, sizeof reply) != COMPLETE ||
        reply[0] < '1' || reply[0] > '9') {
        puts("Type one digit from the list.");
        return 1;
    }
    size_t row = (size_t)(reply[0] - '0');
    if (row > count) {
        puts("That result is not on the screen.");
        return 1;
    }
    size_t original = positions[row - 1];
    printf("Ticket %zu: %s\n", original + 1, names[original]);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra choose-row.c answer.c -o choose-row.exe
$LASTEXITCODE
```

If the status is zero, enter `.\choose-row.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra choose-row.c answer.c -o choose-row && ./choose-row
```

Enter `2`. After you see the ticket, run again with `3`. Use the same names so you can follow the two lookups.

![The second line is Alina Noor. Selecting 2 retrieves ticket 3 for Alina Noor.](../../assets/illustrations/visitor-results/choose-row-result.png)

## 4. Read the result

Subtracting the character `'0'` turns a digit into its numeric value. Subtracting the number `1` later changes a displayed number into a C index. The first subtraction answers “which number did they type?” The second answers “where do I look in the array?”

The three positions in this exercise were supplied in the program. We'll make them from the search itself next.

## 5. Try one change

Try `4`, `0`, and `3x` on separate runs. Only the first answer makes it to the check against `count`. For ten tickets, you'll need room for two digits as in [the ticket exercise](../visitor-menu-c/05-ticket-number.md).

## Find out which check answered you

Run the program three times. For each run, read the message before you try another number.

![A choice of 4 passes the digit check and fails the check against the three visible rows.](../../assets/illustrations/visitor-results/row-format-or-range.png)

| Answer | What happens first | Why |
| --- | --- | --- |
| `3x` | Type one digit from the list. | Two characters cannot fit in a one-digit reply. |
| `4` | That result is not on the screen. | The program could read the number. There are only three results. |
| `2` | Ticket 3 appears. | The second result points to Alina. |

Why does the program set aside two places for one digit? The second holds the character that marks the end of the string. The Enter key finishes the line. It isn't stored as the digit.

Try `03` as a fourth answer. This example asks for exactly one digit. The longer reply should give the same reminder as `3x`.

[Previous](02-save-positions.md) · [Next](04-replace-results.md) · [Course contents](index.md) · [Office conversation 615](../../videos/scripts/meet-umicom/615-choose-row.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Mark the character that found refers to. Read the text from that point to the end.
-->
