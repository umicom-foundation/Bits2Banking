<!--
Umicom Bits2Banking
File: content/start/visitor-words-c/02-scan-spaces.md

PURPOSE:
Explain step 2 of Compare complete words in a string using word_limits.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# When does the scan finish?

**Compare complete words in a string** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

A zero byte ends the C string.

~~~c
    const char *separators = ", ";
    while (*s) {
        s += strspn(s, separators);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/word_limits/step-2.svg)

**What exactly does the loop test at the top?**

The pointer tells us where to look. The star reads the character at that position. If the string is empty the first character is already the terminating zero.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `while (*s) {` in `word_limits.c`.
3. Try an empty input.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The loop is skipped and no word is found.

[Original output for comparison](../../assets/illustrations/c-workshop/word_limits/output.svg) · [Video script 606](../../videos/scripts/meet-umicom/606-scan-spaces.md)

[Previous](01-name-edges-check.md) · [Next · How do we skip a group of separators?](03-each-word.md)

<!-- The original description is retained with the earlier lesson below.

Use strspn and strcspn to locate the first word while retaining the original bytes.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Move past spaces without changing the name

On a practice form someone left two spaces before the first letter. We want to see the word underneath the cursor without changing the spelling or spacing on the form.

## 1. Read the ruler

1. Draw two small empty boxes, then the letters of `Sara`. Leave a gap and add `Ali`.
2. Count the empty boxes before Sara. That's how far we need to move to reach the first word.
3. Start again at the S. Count up to the next gap. Those four bytes make up the word.

`strspn` counts an initial run of characters from a set. `strcspn` counts up to the first character from that set. Our set contains a space and a tab.

![The first count steps over two spaces. The next starts at S and counts the four letters in Sara.](../../assets/illustrations/visitor-words/scan-spaces-start.png)

## 2. Save `scan-spaces.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char name[] = "  Sara Ali";
    const char gaps[] = " \t";
    size_t skip = strspn(name, gaps);
    const char *first = name + skip;
    size_t length = strcspn(first, gaps);
    printf("Skipped: %zu\n", skip);
    printf("Length: %zu\n", length);
    printf("First word: [");
    for (size_t i = 0; i < length; ++i) {
        putchar(first[i]);
    }
    printf("]\nOriginal: [%s]\n", name);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra scan-spaces.c -o scan-spaces.exe
$LASTEXITCODE
```

If the status is zero, enter `.\scan-spaces.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra scan-spaces.c -o scan-spaces && ./scan-spaces
```

Check the spaces immediately after the opening bracket on the last line. The first word should have no spaces before it.

![The program skips 2 bytes and measures 4. The original entry still starts with two spaces.](../../assets/illustrations/visitor-words/scan-spaces-result.png)

## 4. Read the result

The two functions count bytes. Neither one needs to write into `name`. If the string contains spaces only, `first` points at its terminating zero and the word length is zero.

We print just the bytes that belong to the word. Printing `first` with `%s` would include Ali as well.

## 5. Try one change

Replace the two leading spaces in the string literal with `\t`. Expect one skipped byte. A tab can look several columns wide on screen. Next use three spaces and no letters. You should see an empty pair of brackets for the first word.

[Previous](01-name-edges-check.md) · [Next](03-each-word.md) · [Course contents](index.md) · [Office conversation 606](../../videos/scripts/meet-umicom/606-scan-spaces.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Try an empty input.
-->
