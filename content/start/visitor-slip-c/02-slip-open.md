<!--
Umicom Bits2Banking
File: content/start/visitor-slip-c/02-slip-open.md

PURPOSE:
Explain step 2 of Save one value and reopen the file using save_score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Will a second run replace my file?

**Save one value and reopen the file** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

Exclusive creation requests a new file. The call fails if the name already exists on supported systems.

~~~c
    const char *path = "score.txt";
    FILE *out = fopen(path, "wx");
    if (!out) { puts("Cannot create score.txt"); return 1; }
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/save_score/step-2.svg)

**If I run it twice, will I see the reading step twice?**

The second attempt stops at creation if the earlier file is still there. Keep that file for inspection. Run the program in a fresh directory when you want to repeat the full sequence.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Use a fresh folder each time you run this program. Keep the earlier file for comparison.
2. Find `FILE *out = fopen(path, "wx");` in `save_score.c`.
3. Run again in the same folder and inspect the existing text.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Cannot create score.txt appears. The original contents remain.

[Original output for comparison](../../assets/illustrations/c-workshop/save_score/output.svg) · [Video script 846](../../videos/scripts/meet-umicom/846-slip-open.md)

[Previous](01-slip-create.md) · [Next · How is the integer stored?](03-slip-bytes.md)

<!-- The original description is retained with the earlier lesson below.

Open a receipt from a second process and inspect its first line without changing the file.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where did the program put my file?

Keep `desk41.txt` from the first exercise. You can close the editor and terminal. Let’s see whether a new program can find the order.

## 1. Find the folder again

1. Open a terminal. In PowerShell enter `Set-Location "$HOME\ReceiptFiles"`. In Bash use `cd "$HOME/ReceiptFiles"`. Substitute the folder you actually chose.
2. In PowerShell use `Get-Location` and `Get-ChildItem -Name`. In Bash use `pwd` and `ls`. Find the exact name `desk41.txt`.
3. Read the argument to `fopen`. There’s no folder in that name, so the search starts in the program’s current folder. The mode `rb` asks to read the existing bytes.

![The editor shows the filename, mode rb and a check for an unsuccessful open.](../../assets/illustrations/visitor-slip/slip-open-start.png)

## 2. Save `slip-open.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

int main(void)
{
    FILE *in = fopen("desk41.txt", "rb");
    if (!in) {
        puts("Cannot open desk41.txt");
        return 1;
    }
    char line[32];
    int found = fgets(line, sizeof line, in) != NULL;
    int failed = ferror(in);
    int closed = fclose(in);
    if (!found || failed || closed != 0) {
        puts("Could not read the first line");
        return 1;
    }
    printf("First field: [%s]\n", line);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra slip-open.c -o slip-open.exe
$LASTEXITCODE
```

If the status is zero, enter `.\slip-open.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra slip-open.c -o slip-open && ./slip-open
```

The square brackets are printed by this program. Look carefully at the position of the closing bracket.

![The opening bracket and 41 appear on one line. The closing bracket appears below.](../../assets/illustrations/visitor-slip/slip-open-result.png)

## 4. Read the result

On this short first line, `fgets` copied the characters 4 and 1 and the line feed into `line`. It also placed a zero byte at the end so `printf` can tell where the string stops. The line feed moves the closing bracket down. If opening fails, check the current folder before trying to create anything.

## 5. Try one change

On a copy of the source change the filename to an unused name and rebuild. The program should stop at the open check. Look in the folder again. A read attempt has no reason to create a file.

[Previous](01-slip-create.md) · [Next](03-slip-bytes.md) · [Course contents](index.md) · [Office conversation 846](../../videos/scripts/meet-umicom/846-slip-open.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Run again in the same folder and inspect the existing text.
-->
