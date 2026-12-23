<!--
Umicom Bits2Banking
File: content/start/visitor-slip-c/01-slip-create.md

PURPOSE:
Explain step 1 of Save one value and reopen the file using save_score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where will the file appear?

**Save one value and reopen the file** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

The file name is relative to the process working directory. Running from a different directory changes that location.

~~~c
{
    const char *path = "score.txt";
    FILE *out = fopen(path, "wx");
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/save_score/step-1.svg)

**Which folder should I open in the editor?**

Look at the terminal’s working folder when you start the program. A relative name is resolved there. Check the singular filename carefully because a later exercise uses a different name.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Use a fresh folder each time you run this program. Keep the earlier file for comparison.
2. Find `const char *path = "score.txt";` in `save_score.c`.
3. Check the current directory before running. Locate score.txt there afterwards.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The file appears in the directory where you launched the command.

[Original output for comparison](../../assets/illustrations/c-workshop/save_score/output.svg) · [Video script 845](../../videos/scripts/meet-umicom/845-slip-create.md)

[Set up the program](00-practice.md) · [Next · Will a second run replace my file?](02-slip-open.md)

<!-- The original description is retained with the earlier lesson below.

Write three fields to a new file and check that the stream closed successfully.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I keep a receipt after the program closes?

Yesterday Dana ordered two badges. Today she asks, “Did you keep my order number?” In the last exercise the answer disappeared when we started with an empty book. This time we’ll leave a file behind.

## 1. Decide what to keep

1. Write `41`, `Dana` and `2` on three separate lines. Read them as the order number, the name and the number of badges.
2. Open the empty practice folder you prepared. Check that `desk41.txt` is unused. Keep any existing file and choose a different folder if necessary.
3. Find `wbx` in the listing. The `w` asks to write, `b` keeps the bytes as written and `x` asks for a new file. Keeping that last letter protects an existing receipt.
4. The value in `out` tells the C library which open file to use. Check it before writing.

![Order number 41, name Dana and quantity 2 become three lines in desk41.txt.](../../assets/illustrations/visitor-slip/slip-create-start.png)

## 2. Save `slip-create.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

int main(void)
{
    FILE *out = fopen("desk41.txt", "wbx");
    if (!out) {
        puts("Could not create desk41.txt");
        return 1;
    }

    int written = fprintf(out, "%u\n%s\n%d\n", 41u, "Dana", 2);
    /* Close even when the write failed. The close can report a late error. */
    int closed = fclose(out);
    if (written < 0 || closed != 0) {
        puts("Incomplete receipt. Keep it aside.");
        return 1;
    }
    puts("Saved desk41.txt");
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra slip-create.c -o slip-create.exe
$LASTEXITCODE
```

If the status is zero, enter `.\slip-create.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra slip-create.c -o slip-create && ./slip-create
```

Wait for the prompt to return. In PowerShell type `Get-Content .\desk41.txt`. In Bash type `cat desk41.txt`. Compare the three lines with your paper copy.

![PowerShell lists the three saved lines after the C program has finished.](../../assets/illustrations/visitor-slip/slip-create-result.png)

## 4. Read the result

Each `\n` starts the next line. The file contains readable text even though we chose binary mode. On the systems in this exercise every line ends in a single line feed. Some output can wait in memory before reaching the file. That is why we check both `fprintf` and `fclose`. If either fails, treat the file as incomplete.

## 5. Try one change

Run the program a second time in the same folder. It should report that it could not create the file. Read the original again. If creation failed the first time, check the folder name and whether you can save a new document there. Keep `x` in the mode.

[Previous](00-practice.md) · [Next](02-slip-open.md) · [Course contents](index.md) · [Office conversation 845](../../videos/scripts/meet-umicom/845-slip-create.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Check the current directory before running. Locate score.txt there afterwards.
-->
