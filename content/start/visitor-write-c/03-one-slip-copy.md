<!--
Umicom Bits2Banking
File: content/start/visitor-write-c/03-one-slip-copy.md

PURPOSE:
Explain step 3 of Copy a stream one byte at a time using copy_bytes.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why position the source before copying?

**Copy a stream one byte at a time** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

Writing leaves the position after the last byte. The seek takes the next read back to the start.

~~~c
    int ok = fputs("HI!", src) >= 0 &&
             fseek(src, 0L, SEEK_SET) == 0 &&
             copy(src, dst) &&
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/copy_bytes/step-3.svg)

**Will moving the source change the destination position too?**

They are independent. Changing the starting offset affects the first byte the reader sees. The destination still receives its first byte at the beginning.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `fseek(src, 0L, SEEK_SET) == 0 &&` in `copy_bytes.c`.
3. Change just the source offset to 1L on the temporary binary stream.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Only I and the exclamation mark reach the destination.

[Original output for comparison](../../assets/illustrations/c-workshop/copy_bytes/output.svg) · [Video script 759](../../videos/scripts/meet-umicom/759-one-slip-copy.md)

[Previous](02-slip-boundary.md) · [Next · Why store a byte in an int?](04-copy-whole-list.md)

<!-- The original description is retained with the earlier lesson below.

Use exclusive creation and check the outcome of both formatted output and closing the file.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Create a new file without replacing an old one

Keep the original file beside you. Our first write uses a different name, `one-slip.txt`. What should happen if we accidentally run the program twice?

## 1. Check the folder

Follow [the folder checks](00-practice.md#which-files-will-appear). Use a new practice folder if `one-slip.txt` already exists. The first run should create it. The second run will ask for exactly the same name.

![A new path permits a write. The second attempt at the same path fails before writing.](../../assets/illustrations/visitor-write/one-slip-copy-start.png)

## 2. Save `one-slip-copy.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

int main(void)
{
    FILE *output = fopen("one-slip.txt", "wx");
    if (!output) {
        puts("Could not create one-slip.txt.");
        return 1;
    }
    int written = fprintf(output, "%s\n%s\n%d\n", "R-0137", "Sam Lee", 4);
    int closed = fclose(output);
    if (written < 0 || closed != 0) {
        puts("The copy may be incomplete.");
        return 1;
    }
    puts("Created one-slip.txt.");
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra one-slip-copy.c -o one-slip-copy.exe
$LASTEXITCODE
```

If the status is zero, enter `.\one-slip-copy.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra one-slip-copy.c -o one-slip-copy && ./one-slip-copy
```

After the first run, read the file with `Get-Content .\one-slip.txt` in PowerShell or `cat one-slip.txt` in Bash. Run the program again without renaming the file.

![The first run creates one-slip.txt. The second run reports that the same file cannot be created.](../../assets/illustrations/visitor-write/one-slip-copy-result.png)

## 4. Read the result

The letter `w` asks to write. Adding `x` asks for a new file and refuses an existing one. The second call to `fopen` returns a null pointer in this experiment.

We save the result of `fclose` separately so the stream is closed even when the previous operation reports an error. Once closed, that stream cannot be used again.

## 5. Try one change

Open the text file after the second attempt. You should still see the original three lines. If the first attempt failed, check the file name and the folder before trying again. Don't drop the `x` to silence the message.

[Previous](02-slip-boundary.md) · [Next](04-copy-whole-list.md) · [Course contents](index.md) · [Office conversation 759](../../videos/scripts/meet-umicom/759-one-slip-copy.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Change just the source offset to 1L on the temporary binary stream.
-->
