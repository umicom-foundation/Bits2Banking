<!--
Umicom Bits2Banking
File: content/start/visitor-save-c/05-refuse-pair.md

PURPOSE:
Explain step 5 of Save a table of scores as text using write_table.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which value comes first?

**Save a table of scores as text** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

The first conversion writes the index. The second writes the score.

~~~c
    for (size_t i = 0; i < sizeof scores / sizeof scores[0]; ++i) {
        if (fprintf(f, "%zu %d\n", i, scores[i]) < 0) {
            ok = 0;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/write_table/step-5.svg)

**Why does the middle line start with one?**

Read the arguments after the format string in order. The first is a zero-based array index. The second reads the score stored there. The space in the format keeps the two fields apart.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Use a fresh folder each time you run this program. Keep the earlier file for comparison.
2. Find `if (fprintf(f, "%zu %d\n", i, scores[i]) < 0) {` in `write_table.c`.
3. Open the file as plain text and inspect the middle line.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

It contains 1 followed by a space and 73.

[Original output for comparison](../../assets/illustrations/c-workshop/write_table/output.svg) · [Video script 681](../../videos/scripts/meet-umicom/681-refuse-pair.md)

[Previous](04-save-pair.md) · [Next · What happens when a write fails?](06-compare-slips.md)

<!-- The original description is retained with the earlier lesson below.

Demonstrate why preflight checks cover the entire list.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Catch a damaged row before creating a file

The first request is fine. The second name contains a line break. If we wrote that name as it stands, the next word would appear where the reader expects a number.

## 1. Predict what the reader would see

1. Start a pair of rows with Islam Ali and Sara.
2. Imagine pressing Enter halfway through a name. Read the resulting lines in pairs.
3. Find the first place where you expected a quantity and got a word instead.

![Sara Noor and three would take two lines. A break inside the name puts Noor on the quantity line.](../../assets/illustrations/visitor-save/refuse-pair-start.png)

## 2. Save `refuse-pair.c`

Keep `desk_save.c` and `desk_save.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include "desk_save.h"

int main(void)
{
    const struct Desk desk = {
        .rows = {{"Islam Ali", 2}, {"Sara\nNoor", 3}},
        .used = 2
    };
    enum SaveResult result = save_new_list("refused.txt", &desk);
    if (result != INVALID_LIST) {
        puts("Unexpected result. Check the practice folder.");
        return 1;
    }
    puts("List refused before opening a file.");
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra refuse-pair.c desk_save.c -o refuse-pair.exe
$LASTEXITCODE
```

If the status is zero, enter `.\refuse-pair.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra refuse-pair.c desk_save.c -o refuse-pair && ./refuse-pair
```

Use a folder where `refused.txt` didn't exist. After the run check with `Test-Path -LiteralPath .\refused.txt` in PowerShell or `ls refused.txt` in Bash. In Bash you expect a message saying the file doesn't exist.

![The writer refuses the list and the PowerShell file check returns False.](../../assets/illustrations/visitor-save/refuse-pair-result.png)

## 4. Read the result

The characters `\n` in the C string become a line break inside the name. The writer checks for that character before it creates anything. The first valid request therefore stays in memory with the second.

A later failure while writing is different. That can leave a partly written file, even when every request passed these checks.

## 5. Try one change

Replace the second row with `{"Sara Noor", 6}`. Compile and run again. The same refusal should appear for a different reason. The desk accepts quantities from one to five.

[Previous](04-save-pair.md) · [Next](06-compare-slips.md) · [Course contents](index.md) · [Office conversation 681](../../videos/scripts/meet-umicom/681-refuse-pair.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Open the file as plain text and inspect the middle line.
-->
