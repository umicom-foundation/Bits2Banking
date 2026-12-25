<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/practical/122/lesson.md

PURPOSE:
  Guide the learner through C practice. Keep the start and end of a match.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 122 · Keep the start and end of a match

[Video script](script.md) · [lesson122.c](lesson122.c) · [C course](../../../../../lessons/learning-c/index.md)

**I can put the cursor on the e. How do I select exactly the word expected?**

A selection has two boundaries. We’ll include the character at the first position and stop just before the second position. This is a **half-open interval**. Read `[6,14)` as positions 6 up to, but excluding, 14.

## 1. Work it out first

1. **Start.** Leave the original report on screen. Count from zero to the e in expected. Put a vertical mark immediately before that letter. That gives us the first boundary.
2. **Stop.** Move to the space after the final d. Put a second mark before the space. The d is at thirteen. Fourteen is the first position outside the word.
3. **Length.** Subtract the first boundary from the second. Now count the letters between the marks. You should have eight. There’s no need to add one to this difference.

![Start · 6. Stop · 14. Length · 14 − 6 = 8.](trace.svg)

**What happens if there’s no space at the end of the line?**

Look at value. It starts at fifteen. After reading five letters we reach twenty, the length of the line. We can use twenty as the end of the selection. We must stop before trying to read a character at twenty.

![The word expected occupies indexes 6 through 13 and columns 7 through 14. Index 14 is the space after the word.](../word-boundaries.svg)

## 2. Prepare the C example

Follow the [C tools guide](../../../../../lessons/learning-c/set-up-your-workspace.md). Open a fresh practice folder. Use GCC with C17 support. Save the example as `lesson122.c`.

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
    const char line[] = "col 3 expected value";
    size_t size = strlen(line);
    size_t pos = 0;
    while (pos < size) {
        while (pos < size && !letter(line[pos])) ++pos;
        if (pos == size) break;
        size_t start = pos;
        while (pos < size && letter(line[pos])) ++pos;
        size_t length = pos - start;
        printf("%.*s [%zu,%zu)\n", (int)length, line + start, start, pos);
    }
    return 0;
}
```

**How does C print a word without cutting up the original text?**

```c
size_t length = pos - start;
```

Subtract start from the stopping position. That’s the number of characters to show. The pointer line plus start points at the first one. Look at the comma after the first number in brackets. The number after that comma is the stopping position, not the length.

## 3. Run the example

Run the build command first. If it succeeds, run the program on the following line. Stop on a build error so you don’t run an earlier version.

**Windows PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra lesson122.c -o lesson122.exe
.\lesson122.exe
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra lesson122.c -o lesson122
./lesson122
```

![Editor and PowerShell mock-up for lesson122.c.](screen.svg)

### Expected result

```text
col [0,3)
expected [6,14)
value [15,20)
```

The pairs are indexes for the program. Each pair describes a continuous piece of the original string. A gap between pairs accounts for the separators. The last interval ends at the length of the line.

## 4. Try it yourself

**Can a selection start at zero and still have a length of eight?**

1. Change the input string to `expected value`. Keep the space between the words.
2. Predict the result before you look at the next screen.
3. Save your change, rebuild and run again. Stop if the build fails.

![Practice mock-up for lesson122.c after the change.](practice.svg)

```text
expected [0,8)
value [9,14)
```

Remove the part before expected. Put the first mark at zero. The second is now at eight and we’ve kept exactly the same eight letters. The space still occupies a position. That’s why the v starts at nine.

**Check your understanding.** Use `col` alone. You should see `col [0,3)`. Check that the final character is at index 2.

## If you get a different result

If the last letter is missing, check the stopping position. It must be the first position after the word. Check the limit before reading the next character.

[Previous lesson](../121/lesson.md) · [Lesson index](../index.md) · [Compare the five programs](../index.md) · [Next lesson](../123/lesson.md)
