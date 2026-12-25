<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/practical/121/lesson.md

PURPOSE:
  Guide the learner through C practice. Find the first column of each word.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 121 · Find the first column of each word

[Video script](script.md) · [lesson121.c](lesson121.c) · [C course](../../../../../lessons/learning-c/index.md)

**If I click a search result, how does the editor know where to put the cursor?**

An editor needs the position of the match as well as its spelling. We’ll keep a position called `pos` as we read the report from left to right. For this exercise a word is a run of the letters A to Z or a to z. Spaces, digits and punctuation separate words. The examples use plain ASCII, with no tabs.

## 1. Work it out first

1. **col.** Write `col 3 expected value` on paper. Mark the c as position zero. Move three places, one for each letter. That first word starts at zero even though we finish reading it at three.
2. **expected.** Keep the spaces in your count. After col there’s a space, a three and another space. The next letter is e. Write down six before moving any further.
3. **value.** Follow the eight letters in expected and skip the space. Mark the v at fifteen. Now count from one, as you would if you were telling someone where to place the cursor.

![col · Index 0. expected · Index 6. value · Index 15.](trace.svg)

**Why do we keep two positions if we only print one?**

Watch what happens to my finger as I read the word. By the time I know where it ends, I’ve moved away from the first letter. I need to remember where I started. That’s the job of start. The other position keeps moving.

## 2. Prepare the C example

Follow the [C tools guide](../../../../../lessons/learning-c/set-up-your-workspace.md). Open a fresh practice folder. Use GCC with C17 support. Save the example as `lesson121.c`.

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
        printf("%.*s %zu\n", (int)length, line + start, start + 1);
    }
    return 0;
}
```

**What do the star and the dot do in the print format?**

```c
size_t start = pos;
```

With `%.*s`, I supply the maximum number of characters to print, then a pointer to the first character. The word has no separate terminator. Without that limit I’d print the rest of the line. These short, fixed examples fit in an int.

## 3. Run the example

Run the build command first. If it succeeds, run the program on the following line. Stop on a build error so you don’t run an earlier version.

**Windows PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra lesson121.c -o lesson121.exe
.\lesson121.exe
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra lesson121.c -o lesson121
./lesson121
```

![Editor and PowerShell mock-up for lesson121.c.](screen.svg)

### Expected result

```text
col 1
expected 7
value 16
```

The displayed columns are one greater than the saved indexes. `col` begins in column 1. Read the 3 inside the report as part of the message. It tells us nothing about where `expected` starts.

## 4. Try it yourself

**Will a colon after the three move all the words?**

1. Replace `col 3 expected value` with `col 3: expected value` in the input string.
2. Predict the result before you look at the next screen.
3. Save your change, rebuild and run again. Stop if the build fails.

![Practice mock-up for lesson121.c after the change.](practice.svg)

```text
col 1
expected 8
value 17
```

Take a look at col. We haven’t put anything in front of it. The other two words move one place to the right because we inserted a character before them. A character can affect a position even if it never becomes part of a word.

**Check your understanding.** Put two spaces before `col` in the original text. Expect columns 3, 9 and 18. Restore the original text afterwards.

## If you get a different result

If every answer is one too large, check whether you added one when saving the position and again when displaying it. Add one only for display.

[Search in the line editor](../../outline/120/script.md) · [Lesson index](../index.md) · [Compare the five programs](../index.md) · [Next lesson](../122/lesson.md)
