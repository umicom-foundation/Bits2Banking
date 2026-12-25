<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/practical/125/lesson.md

PURPOSE:
  Guide the learner through C practice. Count overlapping pairs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 125 · Count overlapping pairs

[Video script](script.md) · [lesson125.c](lesson125.c) · [C course](../../../../../lessons/learning-c/index.md)

**Where do I look in C to find the column of a pair that’s already started?**

Start with three copies of `value`. The C program walks through the bytes of that line. We keep a flag for the previous word and a position in a variable called `first`. A column on the screen starts at one, so we add one when we print it.

## 1. Work it out first

1. **First word.** Write `value value value` across the page. Underline the first word. Remember its column. We haven’t read a second word yet, so there is no complete pair.
2. **Second word.** Move to the second word. The word before it was value, so we have a pair starting at column one. Leave your finger on this second word. We’ll need it again.
3. **Third word.** Use the middle word as the beginning of a new pair. The third word completes it. Write seven underneath your first answer. Include the space when you count the columns.

![First word · Column 1. Second word · Pair at 1. Third word · Pair at 7.](trace.svg)

**Doesn’t that count the middle word twice?**

It does belong to two pairs. Look at the two starting positions. My first search begins at one and my second begins at seven. If I threw away both words after the first match, I’d lose the second starting position.

## 2. Prepare the C example

Follow the [C tools guide](../../../../../lessons/learning-c/set-up-your-workspace.md). Open a fresh practice folder. Use GCC with C17 support. Save the example as `lesson125.c`.

```c
#include <stdio.h>
#include <string.h>
#include <stdbool.h>

static bool letter(char ch)
{
    return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z');
}

int main(void)
{
    const char line[] = "value value value";
    size_t size = strlen(line);
    size_t pos = 0;
    size_t matches = 0;
    bool previous = false;
    size_t first = 0;
    while (pos < size) {
        while (pos < size && !letter(line[pos])) ++pos;
        if (pos == size) break;
        size_t start = pos;
        while (pos < size && letter(line[pos])) ++pos;
        size_t length = pos - start;
        if (previous && length == strlen("value") &&
            memcmp(line + start, "value", length) == 0) {
            printf("Column %zu\n", first + 1);
            ++matches;
        }
        // The next word can pair only with the one we just read.
        previous = length == strlen("value") &&
                   memcmp(line + start, "value", length) == 0;
        first = start;
    }
    printf("Matches %zu\n", matches);
    return 0;
}
```

**Why check the length before calling memcmp?**

```c
first = start;
```

Five bytes make up the word we want. First I check that the current word also contains five bytes. The second comparison runs only after that check. A return value of zero from memcmp tells us the two sequences of bytes agree.

## 3. Run the example

Run the build command first. If it succeeds, run the program on the following line. Stop on a build error so you don’t run an earlier version.

**Windows PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra lesson125.c -o lesson125.exe
.\lesson125.exe
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra lesson125.c -o lesson125
./lesson125
```

![Editor and PowerShell mock-up for lesson125.c.](screen.svg)

### Expected result

```text
Column 1
Column 7
Matches 2
```

The output counts two occurrences on a single line. The order of the two assignments after the comparison lets the next pass use the current word as a possible start.

## 4. Try it yourself

**What if I put expected in the middle?**

1. Change the input from `value value value` to `value expected value`.
2. Predict the result before you look at the next screen.
3. Save your change, rebuild and run again. Stop if the build fails.

![Practice mock-up for lesson125.c after the change.](practice.svg)

```text
Matches 0
```

Watch the flag as we read the word expected. It becomes false. The last value gives us a possible new start, but there isn’t another word after it. There are still two copies of value on the line and there are no adjacent pairs.

**Check your understanding.** Try four copies of `value` separated by one space each. Expect three starts at columns 1, 7 and 13.

## If you get a different result

If there is only one hit, check that every word updates the flag, including the word that just completed a pair.

[Previous lesson](../124/lesson.md) · [Lesson index](../index.md) · [Compare the five programs](../index.md) · [Next lesson](../126/lesson.md)
