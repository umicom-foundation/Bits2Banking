<!--
Umicom Bits2Banking
File: content/start/visitor-save-c/04-save-pair.md

PURPOSE:
Explain step 4 of Save a table of scores as text using write_table.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How many rows should appear?

**Save a table of scores as text** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

The loop takes one iteration per element.

~~~c
    int ok = 1;
    for (size_t i = 0; i < sizeof scores / sizeof scores[0]; ++i) {
        if (fprintf(f, "%zu %d\n", i, scores[i]) < 0) {
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/write_table/step-4.svg)

**Why don’t I see a heading at the top of the file?**

Find the write call and count how often it runs. The loop writes one line per element and there’s no separate write for a heading. The terminal message goes elsewhere.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Use a fresh folder each time you run this program. Keep the earlier file for comparison.
2. Find `for (size_t i = 0; i < sizeof scores / sizeof scores[0]; ++i) {` in `write_table.c`.
3. Count the data lines in the saved file.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

There are three rows.

[Original output for comparison](../../assets/illustrations/c-workshop/write_table/output.svg) · [Video script 680](../../videos/scripts/meet-umicom/680-save-pair.md)

[Previous](03-reopen-slip.md) · [Next · Which value comes first?](05-refuse-pair.md)

<!-- The original description is retained with the earlier lesson below.

Use a shared writer to save each row of a visitor desk.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Save two requests in their original order

Islam needs two copies, followed by Sara who needs three. The person reading the list should be able to tell whose order came first.

## 1. Set out four lines

1. Save [the shared writer](00-practice.md#the-shared-writer).
2. Write the two names down the left side of a sheet. Leave a blank line after each.
3. Fill in the spaces with the two quantities. Number the lines. Which line has Sara's name?

![The first name and quantity take lines one and two. The next pair occupies lines three and four.](../../assets/illustrations/visitor-save/save-pair-start.png)

## 2. Save `save-pair.c`

Keep `desk_save.c` and `desk_save.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include "desk_save.h"

int main(void)
{
    const struct Desk desk = {
        .rows = {{"Islam Ali", 2}, {"Sara", 3}},
        .used = 2
    };
    enum SaveResult result = save_new_list("pair.txt", &desk);
    if (result != SAVED_NEW) {
        if (result == INVALID_LIST) {
            puts("Check the two requests.");
        } else if (result == CANNOT_CREATE) {
            puts("Cannot create pair.txt.");
        } else {
            puts("The copy may be incomplete.");
        }
        return 1;
    }
    puts("Saved two requests in pair.txt.");
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra save-pair.c desk_save.c -o save-pair.exe
$LASTEXITCODE
```

If the status is zero, enter `.\save-pair.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra save-pair.c desk_save.c -o save-pair && ./save-pair
```

After a successful save, read the file with `Get-Content -LiteralPath .\pair.txt` in PowerShell or `cat pair.txt` in Bash.

![PowerShell shows the two names in order with two and three on the lines below.](../../assets/illustrations/visitor-save/save-pair-result.png)

## 4. Read the result

`.used = 2` tells the writer where to stop. Inside `desk_save.c` the first loop checks all the requests. Only then does the program open a new file. The second loop sends a name and a number to that file each time round.

## 5. Try one change

Run it again from the same directory. Check for `Cannot create pair.txt.` Then read the file once more. It should have the same four lines. Appending the requests a second time would leave eight.

[Previous](03-reopen-slip.md) · [Next](05-refuse-pair.md) · [Course contents](index.md) · [Office conversation 680](../../videos/scripts/meet-umicom/680-save-pair.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Count the data lines in the saved file.
-->
