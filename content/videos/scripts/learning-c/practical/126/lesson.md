<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/practical/126/lesson.md

PURPOSE:
  Guide the learner through C practice. Highlight an exact match in the original line.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 126 · Highlight an exact match in the original line

[Video script](script.md) · [lesson126.c](lesson126.c) · [C course](../../../../../lessons/learning-c/index.md)

**How do I print the first word without printing everything after it?**

Point to the comma in `value, expected value`. The first word ends just before that comma. In C we can give `fwrite` a starting address and a byte count. That lets us put brackets around the word and leave the comma exactly where we found it.

## 1. Work it out first

1. **First selection.** Start with `value, expected value`. Read all the letters of the first word. Put an opening bracket before the v and a closing bracket after the e.
2. **Separators.** Move past the comma and the space one character at a time. Write both exactly as you read them. The next word is expected. It stays as it is because it doesn’t match.
3. **Last selection.** At the last word, finish the comparison even though there isn’t another space. Close the bracket. Read the full sentence and check that the comma still follows the first selection.

![First selection · [value]. Separators · Comma and space. Last selection · [value].](trace.svg)

**Can’t we just split the line and put a space between each word?**

Take a close look at the original message. There’s a comma after the first word. We might also have two spaces between words. Once we’ve discarded those characters, we can’t tell which separator was there. We need to copy them as we go.

## 2. Prepare the C example

Follow the [C tools guide](../../../../../lessons/learning-c/set-up-your-workspace.md). Open a fresh practice folder. Use GCC with C17 support. Save the example as `lesson126.c`.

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
    const char line[] = "value, expected value";
    size_t size = strlen(line);
    size_t pos = 0;
    while (pos < size) {
        if (!letter(line[pos])) {
            putchar(line[pos]);
            ++pos;
            continue;
        }
        size_t start = pos;
        while (pos < size && letter(line[pos])) ++pos;
        size_t count = pos - start;
        bool hit = count == 5 && memcmp(line + start, "value", count) == 0;
        if (hit) putchar('[');
        if (fwrite(line + start, 1, count, stdout) != count) return 1;
        if (hit) putchar(']');
    }
    putchar('\n');
    return ferror(stdout) ? 1 : 0;
}
```

**Why give fwrite a count when we could use a string function?**

```c
if (fwrite(line + start, 1, count, stdout) != count) return 1;
```

The remaining characters are still part of the original line. The word has no zero byte after it. Its length tells fwrite exactly how many bytes to copy. That leaves the comma for the next pass through the loop.

## 3. Run the example

Run the build command first. If it succeeds, run the program on the following line. Stop on a build error so you don’t run an earlier version.

**Windows PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra lesson126.c -o lesson126.exe
.\lesson126.exe
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra lesson126.c -o lesson126
./lesson126
```

![Editor and PowerShell mock-up for lesson126.c.](screen.svg)

### Expected result

```text
[value], expected [value]
```

Only the matching words gain brackets. Every nonletter passes through unchanged. A pass through the loop must either consume a separator or advance to the end of a word.

## 4. Try it yourself

**Would values get a pair of brackets as well?**

1. Replace the first `value` in the input only with `values`. Keep the target and last word unchanged.
2. Predict the result before you look at the next screen.
3. Save your change, rebuild and run again. Stop if the build fails.

![Practice mock-up for lesson126.c after the change.](practice.svg)

```text
values, expected [value]
```

Read all six letters before deciding. The first five agree, but the word has another letter. Compare the complete word with the target. The last word still agrees, so we should see just one pair of brackets on the line.

**Check your understanding.** Try `value...value`. Expect `[value]...[value]`. Then try an empty line. The program should finish without reading a character past the end.

## If you get a different result

If punctuation repeats, advance the position in the separator branch before returning to the top of the loop.

[Previous lesson](../125/lesson.md) · [Lesson index](../index.md) · [Compare the five programs](../index.md) · [C course](../../../../../lessons/learning-c/index.md)

[Next lesson · 127 · Report a matching line once in C](../127/lesson.md)
