<!--
Umicom Bits2Banking
File: content/start/visitor-results-c/05-same-spelling.md

PURPOSE:
Explain step 5 of Use an index to read a search result using text_positions.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can two addresses give an index?

**Use an index to read a search result** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

Subtracting pointers into the same array gives the distance in elements. Here each element is a char. The format %td prints the signed difference.

~~~c
    }
    printf("First index: %td\n", found - text);
    printf("From here: %s\n", found);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/text_positions/step-5.svg)

**What does the t in the format mean?**

Subtracting pointers into one array gives a signed difference of type ptrdiff_t. The t tells printf the type of the argument. Each step here corresponds to one char element.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("First index: %td\n", found - text);` in `text_positions.c`.
3. Draw arrows to text and found. Count how many steps separate them.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The difference is four. The calculation does not need the machine address of either pointer.

[Original output for comparison](../../assets/illustrations/c-workshop/text_positions/output.svg) · [Video script 617](../../videos/scripts/meet-umicom/617-same-spelling.md)

[Previous](04-replace-results.md) · [Next · Why does one pointer print several characters?](06-order-results.md)

<!-- The original description is retained with the earlier lesson below.

Use the original row to retrieve the correct quantity when two displayed names have identical spelling.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep two visitors with the same name separate

Two badges have the name `Alex Kim`. The first request asks for one copy, the later request asks for four. If we look up the name again after a choice, we could easily get the first request twice.

## 1. Keep the link to the request

1. Write `Alex Kim` on tickets 1 and 3. Put Sara in between them.
2. Search for `Alex`. Keep both positions, including the later one.
3. For each result, follow its own position back to the desk to get the quantity.
4. Check the ticket as well as the spelling before deciding which request someone means.

These tickets identify entries in this practice list only. They don't identify people outside it.

![Two entries called Alex Kim have tickets 1 and 3 and quantities 1 and 4.](../../assets/illustrations/visitor-results/same-spelling-start.png)

## 2. Save `same-spelling.c`

Keep `results.c` and `results.h` plus `match.c` and `match.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "results.h"

int main(void)
{
    const struct Desk desk = {
        .rows = {{"Alex Kim", 1}, {"Sara", 2}, {"Alex Kim", 4}},
        .used = 3
    };
    struct Results visible = {0};
    collect(&desk, "Alex", &visible);
    for (size_t row = 1; row <= visible.count; ++row) {
        size_t original;
        if (!original_index(&desk, &visible, row, &original)) {
            puts("Search again.");
            return 1;
        }
        const struct Request *entry = &desk.rows[original];
        printf("Row %zu: %s\n", row, entry->name);
        printf("Ticket %zu / copies %d\n", original + 1, entry->copies);
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra same-spelling.c results.c match.c -o same-spelling.exe
$LASTEXITCODE
```

If the status is zero, enter `.\same-spelling.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra same-spelling.c results.c match.c -o same-spelling && ./same-spelling
```

Use the three prepared requests in the program. Compare the numbers following `Ticket` with the quantities in the initialiser.

![The first Alex Kim has one copy on ticket 1 and the second has four on ticket 3.](../../assets/illustrations/visitor-results/same-spelling-result.png)

## 4. Read the result

`entry` is a pointer to the chosen request. The arrow in `entry->copies` reads the quantity from that same request. The name is never used to find the quantity a second time.

Notice that the loop starts at 1 here. `original_index` accepts a displayed row, so we use `row <= visible.count`.

## 5. Try one change

Make both quantities 1. Should one of the results disappear? No. You still have two separate tickets. Now change the middle name to `Alex Morgan`. Check that you get three rows and three different tickets.

## Give the other person a turn

Ask someone to point to the second request while you cover the ticket numbers. Both names and both quantities should now agree. What information would they need from a person collecting a badge?

![The modified program lists two Alex Kim requests for one copy each. The tickets are one and three.](../../assets/illustrations/visitor-results/alex-twin-orders.png)

1. Start with the original program. Confirm that ticket 3 asks for four copies.
2. Change only the 4 beside the last Alex Kim to 1. Leave Sara in the middle.
3. Compile again using the commands above. Run only after the compiler succeeds.
4. Compare the output with the screen. You still have two separate requests. The second result leads to ticket 3 because Sara remains in the original list.

If you still see four copies, save the source and check the compiler messages. When you finish, restore the 4. In [the two Sam Lee requests](../visitor-choice-c/01-same-name.md) you'll ask for the ticket before opening either order.

[Previous](04-replace-results.md) · [Next](06-order-results.md) · [Course contents](index.md) · [Office conversation 617](../../videos/scripts/meet-umicom/617-same-spelling.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Draw arrows to text and found. Count how many steps separate them.
-->
