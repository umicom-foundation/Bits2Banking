<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/practical/125/script.md

PURPOSE:
  Record the demonstration of C practice. Count overlapping pairs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C 125 · Count overlapping pairs

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [lesson125.c](lesson125.c)

Follow the [C tools guide](../../../../../lessons/learning-c/set-up-your-workspace.md). Open a fresh practice folder. Use GCC with C17 support. Save the example as `lesson125.c`.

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

## 0:00–0:34 · The question

*At the Umicom office, Islam points to the example in the editor. Keep the result covered on @image1.*

**Islam.** Where do I look in C to find the column of a pair that’s already started?

**Sammy.** Start with three copies of `value`. The C program walks through the bytes of that line. We keep a flag for the previous word and a position in a variable called `first`. A column on the screen starts at one, so we add one when we print it.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![First word · Column 1. Second word · Pair at 1. Third word · Pair at 7.](trace.svg)

**Sammy.** Write `value value value` across the page. Underline the first word. Remember its column. We haven’t read a second word yet, so there is no complete pair.

**Sammy.** Move to the second word. The word before it was value, so we have a pair starting at column one. Leave your finger on this second word. We’ll need it again.

**Sammy.** Use the middle word as the beginning of a new pair. The third word completes it. Write seven underneath your first answer. Include the space when you count the columns.

**Islam.** Doesn’t that count the middle word twice?

**Sammy.** It does belong to two pairs. Look at the two starting positions. My first search begins at one and my second begins at seven. If I threw away both words after the first match, I’d lose the second starting position.

## 1:40–2:36 · Check the result

*Zoom in on this line in `lesson125.c`.*

```c
first = start;
```

**Islam.** Why check the length before calling memcmp?

**Sammy.** Five bytes make up the word we want. First I check that the current word also contains five bytes. The second comparison runs only after that check. A return value of zero from memcmp tells us the two sequences of bytes agree.

*Show @image1 full screen. Run the build command first. If it succeeds, run the program on the following line. Stop on a build error so you don’t run an earlier version. Reveal the answer.*

![Editor and PowerShell mock-up for lesson125.c.](screen.svg)

```text
Column 1
Column 7
Matches 2
```

**Sammy.** The output counts two occurrences on a single line. The order of the two assignments after the comparison lets the next pass use the current word as a possible start.

## 2:36–3:40 · Try the second example

**Islam.** What if I put expected in the middle?

*Change the input from `value value value` to `value expected value`. Save your change, rebuild and run again. Stop if the build fails. Pause before revealing the result.*

![Practice mock-up for lesson125.c after the change.](practice.svg)

```text
Matches 0
```

**Sammy.** Watch the flag as we read the word expected. It becomes false. The last value gives us a possible new start, but there isn’t another word after it. There are still two copies of value on the line and there are no adjacent pairs.

**Sammy.** Try four copies of `value` separated by one space each. Expect three starts at columns 1, 7 and 13.

## Reference for the recording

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

[Previous script](../124/script.md) · [Lesson index](../index.md) · [Compare the five programs](../index.md) · [Next script](../126/script.md)
