<!--
Umicom Bits2Banking
File: content/start/visitor-words-c/03-each-word.md

PURPOSE:
Explain step 3 of Compare complete words in a string using word_limits.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we skip a group of separators?

**Compare complete words in a string** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

The function counts consecutive leading bytes in the set.

~~~c
    while (*s) {
        s += strspn(s, separators);
        if (!*s) break;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/word_limits/step-3.svg)

**Do we move past the first letter of world?**

Start at the comma. The comma and the space both belong to the separator set. The w doesn’t. The function returns two and advancing by two leaves the pointer on w.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `s += strspn(s, separators);` in `word_limits.c`.
3. Start at the comma and count the skipped bytes.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Two steps reach w.

[Original output for comparison](../../assets/illustrations/c-workshop/word_limits/output.svg) · [Video script 607](../../videos/scripts/meet-umicom/607-each-word.md)

[Previous](02-scan-spaces.md) · [Next · Can the string end with separators?](04-same-word.md)

<!-- The original description is retained with the earlier lesson below.

Advance a position through a string, skipping gaps and measuring each nonempty word.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read the next word even when two spaces separate it

The first occurrence in `Alina Ali` led us to the wrong answer. Let's look at every word before deciding whether the name belongs in the results.

## 1. Move a pencil along the name

1. Write `Alina`, two spaces, then `Ali`. Include one space after the last letter.
2. Start the pencil at the first letter. Count the letters up to the first gap and say the word out loud.
3. Move past both spaces together. How many letters are in this next word?
4. When you reach the last space, move past it. You should now be at the end of the string.

The number in `at` is the distance from the beginning in bytes.

![The first five bytes hold Alina. Two spaces take us to offset 7 before the three letters of Ali.](../../assets/illustrations/visitor-words/each-word-start.png)

## 2. Save `each-word.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char name[] = "Alina  Ali ";
    size_t at = 0;
    size_t words = 0;
    for (;;) {
        at += strspn(name + at, " \t");
        if (name[at] == '\0') {
            break;
        }
        size_t length = strcspn(name + at, " \t");
        printf("At %zu: ", at);
        for (size_t j = 0; j < length; ++j) {
            putchar(name[at + j]);
        }
        putchar('\n');
        ++words;
        at += length;
    }
    printf("Words: %zu\n", words);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra each-word.c -o each-word.exe
$LASTEXITCODE
```

If the status is zero, enter `.\each-word.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra each-word.c -o each-word && ./each-word
```

Before pressing Enter on the run command, predict the offset of the second word. The end space is intentional.

![Alina is at offset zero. Ali is at offset seven. The final count is two.](../../assets/illustrations/visitor-words/each-word-result.png)

## 4. Read the result

After `strspn` skips the gaps, either the string is finished or the next byte belongs to a word. That means `length` is at least one whenever we reach the printing loop.

Notice the two different counters. `j` walks through the current word. `at` moves to the start of the next search. Forgetting `at += length` would leave the next trip round the loop at the same word.

## 5. Try one change

Use `"Ali   Hassan Ali"`. Expect three words at offsets 0, 6 and 13. Then use an empty string. The first end check should finish the loop with zero words.

[Previous](02-scan-spaces.md) · [Next](04-same-word.md) · [Course contents](index.md) · [Office conversation 607](../../videos/scripts/meet-umicom/607-each-word.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Start at the comma and count the skipped bytes.
-->
