<!--
Umicom Bits2Banking
File: content/start/visitor-slip-c/03-slip-bytes.md

PURPOSE:
Explain step 3 of Save one value and reopen the file using save_score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How is the integer stored?

**Save one value and reopen the file** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

The decimal format produces printable digits. A newline terminates the line.

~~~c
    if (!out) { puts("Cannot create score.txt"); return 1; }
    int written = fprintf(out, "%d\n", 72);
    int closed = fclose(out);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/save_score/step-3.svg)

**Will the editor show the bytes of an integer?**

The conversion writes the number as decimal text. You can read the two digits directly in a text editor. The format also writes a newline after them.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Use a fresh folder each time you run this program. Keep the earlier file for comparison.
2. Find `int written = fprintf(out, "%d\n", 72);` in `save_score.c`.
3. In a fresh directory, run the program and open the text file in an editor.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

You see 72 on one line. The file contains its decimal representation.

[Original output for comparison](../../assets/illustrations/c-workshop/save_score/output.svg) · [Video script 847](../../videos/scripts/meet-umicom/847-slip-bytes.md)

[Previous](02-slip-open.md) · [Next · Why close before reopening?](04-slip-exact.md)

<!-- The original description is retained with the earlier lesson below.

Count stored bytes and line feeds, then distinguish a normal end from a read error.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How many bytes did we save?

“Four letters in Dana, two digits in 41 and one digit for the quantity. That makes seven.” Before checking the file size, write down your answer.

## 1. Include the invisible characters

1. Draw seven boxes for those visible characters.
2. Add one box after each of the three fields for its line feed. We’ll mark each one LF.
3. Place a pencil on the first box. Each successful `fgetc` advances the count by one. Keep its result in an `int` so we can also recognise the special result `EOF`.

![The order takes three bytes, the name five and the quantity two, including the line feeds.](../../assets/illustrations/visitor-slip/slip-bytes-start.png)

## 2. Save `slip-bytes.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

int main(void)
{
    FILE *in = fopen("desk41.txt", "rb");
    if (!in) {
        puts("Open the folder containing desk41.txt");
        return 1;
    }
    size_t bytes = 0, feeds = 0;
    int ch;
    while ((ch = fgetc(in)) != EOF) {
        ++bytes;
        if (ch == '\n') {
            ++feeds;
        }
    }
    int failed = ferror(in);
    int closed = fclose(in);
    if (failed || closed != 0) {
        puts("The count is incomplete");
        return 1;
    }
    printf("Bytes: %zu\nLine feeds: %zu\n", bytes, feeds);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra slip-bytes.c -o slip-bytes.exe
$LASTEXITCODE
```

If the status is zero, enter `.\slip-bytes.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra slip-bytes.c -o slip-bytes && ./slip-bytes
```

Use the receipt from exercise 1 without resaving it in an editor. The first count includes the line feeds. The second reports how many of those bytes were line feeds.

![The program counts ten bytes, three of which are line feeds.](../../assets/illustrations/visitor-slip/slip-bytes-result.png)

## 4. Read the result

A file can have ten bytes without ten visible characters. We didn’t save a zero at the end of each C string. We did save a line feed. The loop ends both on a normal end and on some errors. Check the stream with `ferror` before closing it.

## 5. Try one change

The name Sam Lee takes seven bytes in this example. If you wrote that name instead, how long would the file be? Count the space too. You should get thirteen. If your original has thirteen bytes, inspect whether an editor changed each LF to a two-byte ending.

[Previous](02-slip-open.md) · [Next](04-slip-exact.md) · [Course contents](index.md) · [Office conversation 847](../../videos/scripts/meet-umicom/847-slip-bytes.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. In a fresh directory, run the program and open the text file in an editor.
-->
