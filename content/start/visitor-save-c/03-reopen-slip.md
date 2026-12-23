<!--
Umicom Bits2Banking
File: content/start/visitor-save-c/03-reopen-slip.md

PURPOSE:
Explain step 3 of Save a table of scores as text using write_table.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How is open failure detected?

**Save a table of scores as text** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

A null pointer indicates that the stream did not open.

~~~c
    FILE *f = fopen("table.txt", "wx");
    if (!f) { puts("Cannot create table.txt"); return 1; }
    int ok = 1;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/write_table/step-3.svg)

**Does that message tell us the file already exists?**

It tells us the open failed. In this particular second run we can see the existing file. In another folder, check that the location exists and allows file creation too.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Use a fresh folder each time you run this program. Keep the earlier file for comparison.
2. Find `if (!f) { puts("Cannot create table.txt"); return 1; }` in `write_table.c`.
3. Trace the second run through the first condition.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

No write uses the null pointer.

[Original output for comparison](../../assets/illustrations/c-workshop/write_table/output.svg) · [Video script 679](../../videos/scripts/meet-umicom/679-reopen-slip.md)

[Previous](02-new-slip.md) · [Next · How many rows should appear?](04-save-pair.md)

<!-- The original description is retained with the earlier lesson below.

Load the file with the existing desk reader and check its contents.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Reopen the saved request in C

The file is still there after you close the editor. Can the visitor program read it back?

## 1. Decide what would count as a match

1. Finish [the first save](02-new-slip.md). Check the spelling of `single.txt`.
2. Write down three things to check. There should be one request, its name should be Alison and its quantity should be two.
3. Keep the saved file in the terminal's current folder.

![One row, the name Alison and two copies must all agree.](../../assets/illustrations/visitor-save/reopen-slip-start.png)

## 2. Save `reopen-slip.c`

Keep `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "desk.h"

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("single.txt", &desk)) {
        return 1;
    }
    if (desk.used != 1 || strcmp(desk.rows[0].name, "Alison") != 0 ||
        desk.rows[0].copies != 2) {
        puts("Check the saved request.");
        return 1;
    }
    puts("One request: Alison, 2 copies.");
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra reopen-slip.c desk.c request.c answer.c copies.c -o reopen-slip.exe
$LASTEXITCODE
```

If the status is zero, enter `.\reopen-slip.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra reopen-slip.c desk.c request.c answer.c copies.c -o reopen-slip && ./reopen-slip
```

This program only reads the file. You can run it again without choosing a new name.

![The reader confirms one request with the name Alison and two copies.](../../assets/illustrations/visitor-save/reopen-slip-result.png)

## 4. Read the result

The `||` operator means “or”. If the row count is wrong, the program has enough information to reject the file. Otherwise it compares the name and then the number. `strcmp` returns zero when the two strings match.

A readable file could still belong to the wrong visitor. The checks after loading catch that case.

## 5. Try one change

Change the expected name in the C program to `Allison` with two l's. Leave the file alone. Compile and run. Look for `Check the saved request.` Restore the spelling with one l.

[Previous](02-new-slip.md) · [Next](04-save-pair.md) · [Course contents](index.md) · [Office conversation 679](../../videos/scripts/meet-umicom/679-reopen-slip.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Trace the second run through the first condition.
-->
