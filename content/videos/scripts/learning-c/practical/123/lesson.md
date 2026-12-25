<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/practical/123/lesson.md

PURPOSE:
  Guide the learner through C practice. List every whole-word match.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 123 · List every whole-word match

[Video script](script.md) · [lesson123.c](lesson123.c) · [C course](../../../../../lessons/learning-c/index.md)

**I searched for value twice on the same line. How can I jump from the first one to the next?**

A list of matching lines would show this line once. To move between matches, save the starting column of each matching word. In this example the comparison is case-sensitive. The report and the search term use the same spelling.

## 1. Work it out first

1. **First word.** Start with `value, expected value`. Read up to the comma. Compare the five letters with the target. Record column one. Keep scanning after this match.
2. **Middle word.** Skip the comma and the space. Underline expected. It is a complete word, but it is different from the target. Leave the match count alone this time.
3. **Last word.** Move past the next space. The second value starts at index sixteen. Write seventeen on your list. Check that the count agrees with the two positions you’ve recorded.

![First word · Column 1. Middle word · Skip expected. Last word · Column 17.](trace.svg)

**Wouldn’t it be quicker to stop as soon as we find the first one?**

That would answer a different question. If I only asked whether the message contains value, I could stop. Here the next button needs somewhere to go. If I stopped at the first match, I’d never know the second position.

## 2. Prepare the C example

Follow the [C tools guide](../../../../../lessons/learning-c/set-up-your-workspace.md). Open a fresh practice folder. Use GCC with C17 support. Save the example as `lesson123.c`.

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
    const char target[] = "value";
    size_t size = strlen(line);
    size_t pos = 0;
    size_t matches = 0;
    while (pos < size) {
        while (pos < size && !letter(line[pos])) ++pos;
        if (pos == size) break;
        size_t start = pos;
        while (pos < size && letter(line[pos])) ++pos;
        size_t length = pos - start;
        if (length == strlen(target) && memcmp(line + start, target, length) == 0) {
            printf("Column %zu\n", start + 1);
            ++matches;
        }
    }
    printf("Matches %zu\n", matches);
    return 0;
}
```

**Why does the C condition check the lengths first?**

```c
if (length == strlen(target) && memcmp(line + start, target, length) == 0) {
```

The byte comparison reads exactly the number of bytes we request. We only ask it to compare two complete words of the same length. A zero result from memcmp means every byte agreed. Checking the lengths also prevents us from accepting a short prefix.

## 3. Run the example

Run the build command first. If it succeeds, run the program on the following line. Stop on a build error so you don’t run an earlier version.

**Windows PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra lesson123.c -o lesson123.exe
.\lesson123.exe
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra lesson123.c -o lesson123
./lesson123
```

![Editor and PowerShell mock-up for lesson123.c.](screen.svg)

### Expected result

```text
Column 1
Column 17
Matches 2
```

The last line counts occurrences. It says 2 even though we searched just one line. Each printed column is the beginning of a separate selection.

## 4. Try it yourself

**If I shorten the target to val, should I still get two results?**

1. Change only the target from `"value"` to `"val"`. Leave the report line alone.
2. Predict the result before you look at the next screen.
3. Save your change, rebuild and run again. Stop if the build fails.

![Practice mock-up for lesson123.c after the change.](practice.svg)

```text
Matches 0
```

Read the next letter after val. It’s a u. We’re still in the middle of the word. A search for any sequence of letters would find val twice. This search compares complete words, so neither occurrence qualifies.

**Check your understanding.** Try the exact target `expected`. You should get `Column 8` and `Matches 1`. Try `Value` with an uppercase V and expect no match.

## If you get a different result

If only the first position appears, look for a return or break inside the successful comparison. The word loop needs to continue after each hit.

[Previous lesson](../122/lesson.md) · [Lesson index](../index.md) · [Compare the five programs](../index.md) · [Next lesson](../124/lesson.md)
