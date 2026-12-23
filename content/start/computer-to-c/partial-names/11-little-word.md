<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/11-little-word.md

PURPOSE:
Find each occurrence of a letter in a single name.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the next occurrence of a letter

**How do I find the second a in average?**

## 1. Move the starting position

Underline both occurrences of a in `average`. After you find the first one, cover it and search the remaining letters. Keep your original offset numbers underneath the word. Where's the second a?

![Keep the original scale. Next        v e r a g e](../../../assets/illustrations/c-workshop/score-series/fragment-11-trace.svg)

## 2. Read `count-letters.c`

Save [count-letters.c](../../../labs/native/score-series/count-letters.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char name[] = "average";
    const char *start = name;
    const char *hit;
    while ((hit = strchr(start, 'a')) != NULL) {
        printf("Offset %td\n", hit - name);
        start = hit + 1;
    }
    return 0;
}
```

`strchr` finds a single character. After a successful search, `hit + 1` points just beyond that occurrence. The next search starts there. We still subtract the original `name` pointer when reporting the position.

## 3. Build and check the result

Choose one terminal in the folder containing `count-letters.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra count-letters.c -o count-letters.exe
.\count-letters.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra count-letters.c -o count-letters
./count-letters
echo $?
```

**Expected result**

![Read the two positions. Offset 4](../../../assets/illustrations/c-workshop/score-series/fragment-11-result.svg)

The two offsets are zero and four. An answer of three for the second occurrence would measure from the v instead of the original a.

**Try it yourself.** Search for `e`. Expect offsets two and six. After the last e the next search starts at the terminating zero and fails. Keep the search letter nonzero for this loop.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](10-frame-the-match.md) · [Episode 363](../../../videos/scripts/meet-umicom/363-little-word.md) · [Next](12-one-row-per-name.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Check the characters on either side of a match and continue after a false start.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Look for a whole word in a label

There are pictures of a passenger lift and a forklift in the same guide. When someone asks for the word `lift`, finding the last four letters of forklift may give them the wrong picture.

## 1. Read one character to either side

In this list words are separated by spaces. A word can also begin or end at the edge of the name. Check for the beginning of the string before looking one place to the left.

![Check the edges before accepting a whole word.](../../../assets/illustrations/office-video/find-little-word-desk.png)

## 2. Save `little-word.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

static int has_word(const char *name, const char *word)
{
    size_t n = strlen(word);
    if (!n || strchr(word, ' ')) return 0;
    const char *p = name;
    while ((p = strstr(p, word)) != NULL) {
        int left = p == name || p[-1] == ' ';
        int right = p[n] == '\0' || p[n] == ' ';
        if (left && right) return 1;
        ++p;
    }
    return 0;
}

int main(void)
{
    const char *labels[] = {"forklift", "lifted", "north lift", "lift lobby", "xlift lift"};
    for (size_t i = 0; i < 5; ++i)
        printf("%s  %s\n", labels[i], has_word(labels[i], "lift") ? "Yes" : "No");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra little-word.c -o little-word.exe
.\little-word.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra little-word.c -o little-word
./little-word
```

## 4. Check the result

Compare your terminal with this example.

```text
forklift  No
lifted  No
north lift  Yes
lift lobby  Yes
xlift lift  Yes
```

When `p == name`, the left condition is already true. C skips `p[-1]`, which would otherwise look before the array. The last label is a deliberate spelling exercise. The first lift has an x beside it. Moving on allows the second lift to qualify.

![An unsuitable first occurrence can hide a later whole word.](../../../assets/illustrations/office-video/find-little-word-result.png)

## 5. Try one change

Try `lift2` and `lift 2`. The digit immediately after lift is part of the same word under this rule. Which label will get a Yes? This rule is for our simple space-separated labels.

[Previous](10-frame-the-match.md) · [Next](12-one-row-per-name.md) · [Course contents](index.md) · [Office conversation 363](../../../videos/scripts/meet-umicom/363-little-word.md)

-->
