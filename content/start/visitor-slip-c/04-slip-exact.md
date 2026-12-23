<!--
Umicom Bits2Banking
File: content/start/visitor-slip-c/04-slip-exact.md

PURPOSE:
Explain step 4 of Save one value and reopen the file using save_score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why close before reopening?

**Save one value and reopen the file** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

Closing flushes buffered output and releases the stream. Its return value can report a delayed failure.

~~~c
    int written = fprintf(out, "%d\n", 72);
    int closed = fclose(out);
    if (written < 0 || closed != 0) return 1;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/save_score/step-4.svg)

**Why keep the result of the close if I already checked the write?**

A stream can hold text in a buffer until closing. Check both results before opening the same path for reading. A failed close can make the saved contents unreliable.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Use a fresh folder each time you run this program. Keep the earlier file for comparison.
2. Find `int closed = fclose(out);` in `save_score.c`.
3. Identify the two results checked before the second open.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Both the formatted write and the close must succeed.

[Original output for comparison](../../assets/illustrations/c-workshop/save_score/output.svg) · [Video script 848](../../videos/scripts/meet-umicom/848-slip-exact.md)

[Previous](03-slip-bytes.md) · [Next · Where does the new read start?](05-slip-fields.md)

<!-- The original description is retained with the earlier lesson below.

Locate a different byte or an unexpected ending in a known reference receipt.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did I reopen the same receipt?

Two files can have ten bytes and three line feeds. Would you notice if one said Dana and the other said Dani?

## 1. Make an independent comparison

1. Copy your original paper receipt into the string called `expected`. Keep the three line feeds.
2. Label the first character position zero. The first letter of Dana is at position three.
3. The loop compares each byte with the one in the same position on paper. At the end it asks for one more byte. Decide why that last read matters.

![The two paper predictions differ in the last letter of the name.](../../assets/illustrations/visitor-slip/slip-exact-start.png)

## 2. Save `slip-exact.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

int main(void)
{
    const char expected[] = "41\nDana\n2\n";
    FILE *in = fopen("desk41.txt", "rb");
    if (!in) {
        puts("Cannot open the receipt");
        return 1;
    }
    size_t same = 0;
    while (same < sizeof expected - 1 &&
           fgetc(in) == (unsigned char)expected[same]) {
        ++same;
    }
    int exact = same == sizeof expected - 1 && fgetc(in) == EOF;
    int failed = ferror(in);
    int closed = fclose(in);
    if (failed || closed != 0) {
        puts("Read failed");
        return 1;
    }
    printf("Matching bytes: %zu\n", same);
    puts(exact ? "Exact receipt" : "Check the contents");
    return exact ? 0 : 1;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra slip-exact.c -o slip-exact.exe
$LASTEXITCODE
```

If the status is zero, enter `.\slip-exact.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra slip-exact.c -o slip-exact && ./slip-exact
```

The number printed is the length of the matching beginning. For the unedited receipt, ten bytes should agree and the file should end there.

![Ten matching bytes and the text Exact receipt confirm this particular example.](../../assets/illustrations/visitor-slip/slip-exact-result.png)

## 4. Read the result

The size of `expected` includes a final zero byte for C. Subtract one to exclude it from the comparison. The extra read detects an unexpected fourth line. If the read failed, the program reports that before drawing a conclusion about the contents.

## 5. Try one change

Keep the receipt intact. Change only the last letter of the expected name to `i` in the source. Rebuild and predict the count. Six bytes match before the disagreement. Restore the original prediction after the experiment.

[Previous](03-slip-bytes.md) · [Next](05-slip-fields.md) · [Course contents](index.md) · [Office conversation 848](../../videos/scripts/meet-umicom/848-slip-exact.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Identify the two results checked before the second open.
-->
