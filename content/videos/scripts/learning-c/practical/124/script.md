<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/practical/124/script.md

PURPOSE:
  Record the demonstration of C practice. Find two words next to each other.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C 124 · Find two words next to each other

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [lesson124.c](lesson124.c)

Follow the [C tools guide](../../../../../lessons/learning-c/set-up-your-workspace.md). Open a fresh practice folder. Use GCC with C17 support. Save the example as `lesson124.c`.

**Windows PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra lesson124.c -o lesson124.exe
.\lesson124.exe
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra lesson124.c -o lesson124
./lesson124
```

## 0:00–0:34 · The question

*At the Umicom office, Islam points to the example in the editor. Keep the result covered on @image1.*

**Islam.** Both words are on the line. How do I know they appear together in the right order?

**Sammy.** The search now asks for the phrase `expected value`. We’ll treat any run of separators as a gap between words. A different word breaks the phrase. Keep two pieces of information about the previous word. Was it `expected`, and where did it start?

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![Read expected · Remember 1. Read value · Report 1. Next pair · Report 17.](trace.svg)

**Sammy.** Underline expected at the start of `expected value, expected value`. Remember the position. We haven’t seen the second word yet, so there’s nothing to print.

**Sammy.** Check the current word against value while you can still remember the previous word. The pair matches. Give the reader the column of expected, where the phrase begins.

**Sammy.** Move past the comma and space. Read the next expected and remember its new position. When value arrives again, report seventeen. The second match needs its own starting point.

**Islam.** Why do you check for a match before you update the previous word?

**Sammy.** If I replace the note on my desk as soon as I read value, I’ve forgotten what came before it. I need the old note for one more comparison. Once I’ve made that decision, I can keep the current word for the next turn.

## 1:40–2:36 · Check the result

*Zoom in on this line in `lesson124.c`.*

```c
previous = length == strlen("expected") &&
                   memcmp(line + start, "expected", length) == 0;
```

**Islam.** Why do we compare the previous word with eight letters and the current one with five?

**Sammy.** Expected has eight letters. Value has five. First we check whether the current word completes a pair. Then we check whether it could begin the next one. In both cases we check the length before comparing the bytes.

*Show @image1 full screen. Run the build command first. If it succeeds, run the program on the following line. Stop on a build error so you don’t run an earlier version. Reveal the answer.*

![Editor and PowerShell mock-up for lesson124.c.](screen.svg)

```text
Column 1
Column 17
Matches 2
```

**Sammy.** There are two matches. A line index can tell us that both words occur. The extra comparison checks their order and whether another word came between them.

## 2:36–3:40 · Try the second example

**Islam.** What if another word comes between them the first time?

*Change the line to `expected other value, expected value`. Leave the search words alone. Save your change, rebuild and run again. Stop if the build fails. Pause before revealing the result.*

![Practice mock-up for lesson124.c after the change.](practice.svg)

```text
Column 23
Matches 1
```

**Sammy.** After expected we now read other. That changes what we remember, so the first value no longer completes a pair. We inserted five letters and a space. The second phrase moves six columns and still matches.

**Sammy.** Try `value expected` and expect zero matches. Try `expected, value` and expect one at column 1. The comma is a separator under this rule.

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
    const char line[] = "expected value, expected value";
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
        previous = length == strlen("expected") &&
                   memcmp(line + start, "expected", length) == 0;
        first = start;
    }
    printf("Matches %zu\n", matches);
    return 0;
}
```

[Previous script](../123/script.md) · [Lesson index](../index.md) · [Compare the five programs](../index.md) · [C course](../../../../../lessons/learning-c/index.md)

[Next script · Count overlapping pairs](../125/script.md)
