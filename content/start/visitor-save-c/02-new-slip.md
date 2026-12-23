<!--
Umicom Bits2Banking
File: content/start/visitor-save-c/02-new-slip.md

PURPOSE:
Explain step 2 of Save a table of scores as text using write_table.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What protects an earlier result?

**Save a table of scores as text** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

Exclusive creation fails if the name exists.

~~~c
    int scores[] = {72, 73, 33};
    FILE *f = fopen("table.txt", "wx");
    if (!f) { puts("Cannot create table.txt"); return 1; }
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/write_table/step-2.svg)

**What difference does the x make in the mode string?**

It requests exclusive creation. If a file by that name already exists, opening it this way fails. Use an empty practice folder for another successful run and keep your first result.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Use a fresh folder each time you run this program. Keep the earlier file for comparison.
2. Find `FILE *f = fopen("table.txt", "wx");` in `write_table.c`.
3. Try a second run in the same folder.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The earlier file remains intact and creation fails.

[Original output for comparison](../../assets/illustrations/c-workshop/write_table/output.svg) · [Video script 678](../../videos/scripts/meet-umicom/678-new-slip.md)

[Previous](01-two-lines.md) · [Next · How is open failure detected?](03-reopen-slip.md)

<!-- The original description is retained with the earlier lesson below.

Create a new two-line text file and check the write and the close.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Save a request without replacing an earlier file

Keep the two lines exactly as they are. This time we'd like to open them in an editor after the program has finished.

## 1. Pick a fresh name

1. Follow [Before you start](00-practice.md#before-you-start). Find your current folder and check for a file called `single.txt`.
2. If that name is already in use, follow [How to repeat a save](00-practice.md#how-to-repeat-a-save).
3. Read the letters `wx` as an instruction to create a new output file. If the name is taken, this program must stop.

![Create a new file, check writing two lines and check the close before reporting success.](../../assets/illustrations/visitor-save/new-slip-start.png)

## 2. Save `new-slip.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

int main(void)
{
    FILE *file = fopen("single.txt", "wx");
    if (!file) {
        puts("Cannot create single.txt.");
        return 1;
    }
    int written = fprintf(file, "Alison\n2\n");
    int closed = fclose(file);
    if (written < 0 || closed != 0) {
        puts("The copy may be incomplete.");
        return 1;
    }
    puts("Created single.txt.");
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra new-slip.c -o new-slip.exe
$LASTEXITCODE
```

If the status is zero, enter `.\new-slip.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra new-slip.c -o new-slip && ./new-slip
```

If you see the success message, open `single.txt` in your editor. Leave it unchanged. Return to the same terminal and run the executable again.

![The first run creates single.txt. A second attempt in the same folder refuses that name.](../../assets/illustrations/visitor-save/new-slip-result.png)

## 4. Read the result

When `fopen` succeeds, it returns a pointer to a stream. The library may hold some output temporarily. `fclose` finishes sending buffered output and closes the stream. That's why the program checks both results. Once closed, that stream cannot be used again.

The second attempt is a deliberate refusal. On a first attempt, the same message could mean the folder won't allow creation.

## 5. Try one change

Read the file from the terminal with `Get-Content -LiteralPath .\single.txt` in PowerShell or `cat single.txt` in Bash. Expect the same two lines as before. If you see a different order, check the folder and the filename before continuing.

[Previous](01-two-lines.md) · [Next](03-reopen-slip.md) · [Course contents](index.md) · [Office conversation 678](../../videos/scripts/meet-umicom/678-new-slip.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Try a second run in the same folder.
-->
