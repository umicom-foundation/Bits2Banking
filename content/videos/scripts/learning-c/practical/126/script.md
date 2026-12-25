<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/practical/126/script.md

PURPOSE:
  Record the demonstration of C practice. Highlight an exact match in the original line.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C 126 · Highlight an exact match in the original line

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [lesson126.c](lesson126.c)

Follow the [C tools guide](../../../../../lessons/learning-c/set-up-your-workspace.md). Open a fresh practice folder. Use GCC with C17 support. Save the example as `lesson126.c`.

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

## 0:00–0:34 · The question

*At the Umicom office, Adam points to the example in the editor. Keep the result covered on @image1.*

**Adam.** How do I print the first word without printing everything after it?

**Sammy.** Point to the comma in `value, expected value`. The first word ends just before that comma. In C we can give `fwrite` a starting address and a byte count. That lets us put brackets around the word and leave the comma exactly where we found it.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![First selection · [value]. Separators · Comma and space. Last selection · [value].](trace.svg)

**Sammy.** Start with `value, expected value`. Read all the letters of the first word. Put an opening bracket before the v and a closing bracket after the e.

**Sammy.** Move past the comma and the space one character at a time. Write both exactly as you read them. The next word is expected. It stays as it is because it doesn’t match.

**Sammy.** At the last word, finish the comparison even though there isn’t another space. Close the bracket. Read the full sentence and check that the comma still follows the first selection.

**Adam.** Can’t we just split the line and put a space between each word?

**Sammy.** Take a close look at the original message. There’s a comma after the first word. We might also have two spaces between words. Once we’ve discarded those characters, we can’t tell which separator was there. We need to copy them as we go.

## 1:40–2:36 · Check the result

*Zoom in on this line in `lesson126.c`.*

```c
if (fwrite(line + start, 1, count, stdout) != count) return 1;
```

**Adam.** Why give fwrite a count when we could use a string function?

**Sammy.** The remaining characters are still part of the original line. The word has no zero byte after it. Its length tells fwrite exactly how many bytes to copy. That leaves the comma for the next pass through the loop.

*Show @image1 full screen. Run the build command first. If it succeeds, run the program on the following line. Stop on a build error so you don’t run an earlier version. Reveal the answer.*

![Editor and PowerShell mock-up for lesson126.c.](screen.svg)

```text
[value], expected [value]
```

**Sammy.** Only the matching words gain brackets. Every nonletter passes through unchanged. A pass through the loop must either consume a separator or advance to the end of a word.

## 2:36–3:40 · Try the second example

**Adam.** Would values get a pair of brackets as well?

*Replace the first `value` in the input only with `values`. Keep the target and last word unchanged. Save your change, rebuild and run again. Stop if the build fails. Pause before revealing the result.*

![Practice mock-up for lesson126.c after the change.](practice.svg)

```text
values, expected [value]
```

**Sammy.** Read all six letters before deciding. The first five agree, but the word has another letter. Compare the complete word with the target. The last word still agrees, so we should see just one pair of brackets on the line.

**Sammy.** Try `value...value`. Expect `[value]...[value]`. Then try an empty line. The program should finish without reading a character past the end.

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

[Previous script](../125/script.md) · [Lesson index](../index.md) · [Compare the five programs](../index.md) · [C course](../../../../../lessons/learning-c/index.md)

[Next script · 127 · Report a matching line once in C](../127/script.md)
