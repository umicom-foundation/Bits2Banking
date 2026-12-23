<!--
Umicom Bits2Banking
File: content/start/visitor-results-c/01-row-ticket.md

PURPOSE:
Explain step 1 of Use an index to read a search result using text_positions.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which header describes a string search?

**Use an index to read a search result** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

The C library declares its string functions in string.h. The compiler needs those declarations to know the type of the result.

~~~c
#include <stdio.h>
#include <string.h>
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/text_positions/step-1.svg)

**Is the second r in that function name intentional?**

Yes. Compare strchr and strrchr. The first locates the first occurrence of a character. The version with the extra r locates the last. Both declarations are in the same header.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `#include <string.h>` in `text_positions.c`.
3. Find the two function names that start with str. Compare their spellings letter by letter.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The extra r in strrchr distinguishes the search for the last occurrence.

[Original output for comparison](../../assets/illustrations/c-workshop/text_positions/output.svg) · [Video script 613](../../videos/scripts/meet-umicom/613-row-ticket.md)

[Set up the program](00-practice.md) · [Next · Where do I start counting?](02-save-positions.md)

<!-- The original description is retained with the earlier lesson below.

Trace the difference between a displayed result number, its position in C and the original ticket.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why is the second result ticket three?

Sara points to the second name on the shorter list. It's Alina Noor. If we simply open ticket two on the original list, we'll see Sara's request instead.

## 1. Put the two lists side by side

1. On the full list, write Islam Ali, Sara, Alina Noor and Ali Hassan in that order. Number the tickets 1 to 4.
2. On another sheet write the numbers of the tickets that contain `ali`. You should have 1, 3 and 4.
3. Put your finger on the **second** number on the smaller sheet. Read the number under your finger, then follow it back to the full list.

We'll put that second sheet into a small C array first. This example keeps the ticket numbers as you see them on paper.

![Result 2 on the shorter list is ticket 3, Alina Noor. Ticket 2 on the full list belongs to Sara.](../../assets/illustrations/visitor-results/row-ticket-start.png)

## 2. Save `row-ticket.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

int main(void)
{
    const char *names[] = {"Islam Ali", "Sara", "Alina Noor", "Ali Hassan"};
    const size_t tickets[] = {1, 3, 4};
    const size_t row = 2;

    if (row == 0 || row > sizeof tickets / sizeof tickets[0]) {
        puts("Choose a row in the results.");
        return 1;
    }
    size_t ticket = tickets[row - 1];
    if (ticket == 0 || ticket > sizeof names / sizeof names[0]) {
        puts("Check the original ticket.");
        return 1;
    }
    printf("Result %zu\n", row);
    printf("Ticket %zu\n", ticket);
    printf("Name: %s\n", names[ticket - 1]);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra row-ticket.c -o row-ticket.exe
$LASTEXITCODE
```

If the status is zero, enter `.\row-ticket.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra row-ticket.c -o row-ticket && ./row-ticket
```

Use the example without editing the numbers. Compare each line with the two lists on your sheet.

![The program prints result 2, ticket 3 and Alina Noor.](../../assets/illustrations/visitor-results/row-ticket-result.png)

## 4. Read the result

`row - 1` chooses a place in the short array. It holds the ticket number 3. Then `ticket - 1` chooses a place in the full array. There are two subtractions because we stored both numbers as people count them, starting at one.

A ticket here belongs to the current list. It's a way to find the original request while the list stays in that order.

## 5. Try one change

Set `row` to 3. Expect ticket 4, Ali Hassan. Now try 4. There's a ticket 4 on the full list but no fourth result. The first check should refuse the choice.

## If the program says Sara

Imagine you are following the original listing with a pencil. You write down 2 and go straight to the second name. That gives you Sara, even though Sara never appeared in the search results.

![A displayed two selects element one of tickets. That holds three, so the name is in element two of names.](../../assets/illustrations/visitor-results/two-subtractions.png)

1. Write `1, 3, 4` across the page. These are the tickets you can see.
2. Underneath them write `0, 1, 2`. These are the places C uses to find those tickets.
3. Put your finger under the middle one. The ticket above it says 3.
4. Count across the original names from zero until you reach position 2. You should land on Alina Noor.

If you landed on Sara, check whether you read the ticket before looking up the name. If you landed on Ali Hassan, check whether you used the ticket directly as an index.

[Previous](00-practice.md) · [Next](02-save-positions.md) · [Course contents](index.md) · [Office conversation 613](../../videos/scripts/meet-umicom/613-row-ticket.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Find the two function names that start with str. Compare their spellings letter by letter.
-->
