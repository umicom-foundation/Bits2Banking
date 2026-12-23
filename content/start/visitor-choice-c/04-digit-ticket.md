<!--
Umicom Bits2Banking
File: content/start/visitor-choice-c/04-digit-ticket.md

PURPOSE:
Explain step 4 of Find every occurrence of a character using occurrences.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why store the position before increasing the count?

**Find every occurrence of a character** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

At the first match the count is zero. That is exactly the index of the first free slot. We write the position there and then advance to the next slot.

~~~c
        if (text[i] == target) {
            positions[count] = i;
            ++count;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/occurrences/step-4.svg)

**How can I keep the two counters straight?**

Point to the character being inspected with one finger. Point to the next empty result slot with another. Every character moves the first finger. Only a match moves the second.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `positions[count] = i;` in `occurrences.c`.
3. Trace the first two matches. Put the value of i beside the value of count immediately before each assignment.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The first pair is 2 and 0. The next is 3 and 1. The neighbouring letters occupy different slots.

[Original output for comparison](../../assets/illustrations/c-workshop/occurrences/output.svg) · [Video script 696](../../videos/scripts/meet-umicom/696-digit-ticket.md)

[Previous](03-match-positions.md) · [Next · Why is the first result numbered one?](05-allowed-ticket.md)

<!-- The original description is retained with the earlier lesson below.

Validate a completed line before converting a printed ticket number.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read a ticket number one digit at a time

You ask for ticket 5. Someone types `5a`. If the program uses just the first character, it could quietly accept an answer the person never intended to give.

## 1. Write down the accepted spellings

1. This desk prints tickets 1 to 10. It never prints `05` or `+5`.
2. Read the whole answer before deciding. A blank line is a separate case.
3. For `10`, work out one times ten plus zero. That gives the printed number ten.

![A first digit of one and a second digit of zero make ten. Checking the end rules out extra characters.](../../assets/illustrations/visitor-choice/digit-ticket-start.png)

## 2. Save `digit-ticket.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

static int read_number(const char *text)
{
    if (text[0] < '1' || text[0] > '9') {
        return 0;
    }
    int number = text[0] - '0';
    if (text[1]) {
        if (text[1] < '0' || text[1] > '9' || text[2]) {
            return 0;
        }
        number = 10 * number + (text[1] - '0');
    }
    return number <= 10 ? number : 0;
}

int main(void)
{
    const char *answers[] = {"5", "10", "05", "5a", "11", ""};
    for (size_t i = 0; i < sizeof answers / sizeof answers[0]; ++i) {
        int number = read_number(answers[i]);
        printf("[%s] ", answers[i]);
        if (number) {
            printf("ticket %d\n", number);
        } else {
            puts("try again");
        }
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra digit-ticket.c -o digit-ticket.exe
$LASTEXITCODE
```

If the status is zero, enter `.\digit-ticket.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra digit-ticket.c -o digit-ticket && ./digit-ticket
```

The brackets show you exactly what was tested. Two brackets with nothing between them stand for the empty answer.

![Five and ten are valid printed tickets. Leading zero, an extra letter, eleven and the empty answer are refused.](../../assets/illustrations/visitor-choice/digit-ticket-result.png)

## 4. Read the result

Subtracting the character `'0'` from `'5'` gives the number five. We check the character first. We only look for a third character when a second character exists.

This small function returns zero for an unsuitable answer. Zero is available for that job because our tickets start at one.

## 5. Try one change

Add `"5 "` with a space before the last quotation mark. Run the program again. The space inside the brackets should explain why this spelling is refused.

[Previous](03-match-positions.md) · [Next](05-allowed-ticket.md) · [Course contents](index.md) · [Office conversation 696](../../videos/scripts/meet-umicom/696-digit-ticket.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Trace the first two matches. Put the value of i beside the value of count immediately before each assignment.
-->
