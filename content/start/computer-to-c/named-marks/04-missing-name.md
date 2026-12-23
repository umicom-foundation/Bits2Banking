<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/04-missing-name.md

PURPOSE:
Keep a missing name distinct from a successful match at index zero.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Distinguish a missing name from the first entry

The list has two entries. Look for `sum` and then `output`. A function that returned zero for a missing name would send you straight to the sum.

## 1. Choose a value outside the used indexes

For two entries, 0 and 1 are valid indexes. Use the count, 2, to signal a miss. The function can use the same rule with any number of entries, including zero.

![Follow two requests. output      return count 2](../../../assets/illustrations/c-workshop/score-series/named-04-trace.svg)

## 2. Read `missing-label.c`

Save [missing-label.c](../../../labs/native/score-series/missing-label.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>

struct label { char name[9]; size_t line; };

static size_t locate(const struct label *names, size_t count, const char *key)
{
    for (size_t i = 0; i < count; ++i)
        if (strcmp(names[i].name, key) == 0)
            return i;
    return count;
}

int main(void)
{
    const struct label names[] = {{"sum", 9}, {"average", 10}};
    const char *keys[] = {"sum", "output"};
    size_t count = sizeof names / sizeof names[0];
    for (size_t i = 0; i < 2; ++i) {
        size_t pos = locate(names, count, keys[i]);
        if (pos == count)
            printf("%s missing\n", keys[i]);
        else
            printf("%s at index %zu, line %zu\n", keys[i], pos, names[pos].line);
    }
    return 0;
}
```

The loop returns as soon as the full spelling matches. When no name matches, it finishes and returns `count`. Check that result before reading `names[pos]`. In this example the array has exactly two elements, so `names[2]` would be outside it.

## 3. Build and check the result

Choose one terminal in the folder containing `missing-label.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra missing-label.c -o missing-label.exe
.\missing-label.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra missing-label.c -o missing-label
./missing-label
echo $?
```

![Check the first entry and a miss. output missing](../../../assets/illustrations/c-workshop/score-series/named-04-result.svg)

Ask for `average` instead of `output`. Expect index 1 and line 10. Then use `Average`. If it still succeeds, check the case of both strings in the comparison.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](03-match-a-name.md) · [Episode 316](../../../videos/scripts/meet-umicom/316-missing-name.md) · [Next](05-keep-a-copy.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use the number of entries as a search result that means no match.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Handle a name that nobody saved

Someone asks for `office`. You cannot find that label. Returning position zero would open arrival, the first real bookmark. Choose a result outside the occupied part of the array.

## 1. Mark the point where the search stops

Write the positions 0, 1 and 2 under the three names. Put a vertical line after ramp. Write 3 at that line. When you reach 3 you have already checked all three cards. Never read a card at this position.

![The first card is at zero. The search ends at three.](../../../assets/illustrations/office-video/names-missing-name-desk.png)

## 2. Save `missing-name.c`

Use the [practice folder and support files](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

struct Bookmark {
    char name[13];
    int photo;
};

static void show(const struct Bookmark list[], size_t count, const char *name)
{
    size_t i = 0;
    while (i < count && strcmp(list[i].name, name) != 0)
        ++i;
    if (i == count)
        printf("%s  Name not found\n", name);
    else
        printf("%s  Photo %d\n", name, list[i].photo);
}

int main(void)
{
    const struct Bookmark list[] = {
        {"arrival", 12}, {"window", 17}, {"ramp", 21}
    };
    show(list, 3, "arrival");
    show(list, 3, "office");
    show(list, 3, "ramp");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra missing-name.c -o missing-name.exe
.\missing-name.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra missing-name.c -o missing-name
./missing-name
```

## 4. Check the result

Compare your terminal with this example.

```text
arrival  Photo 12
office  Name not found
ramp  Photo 21
```

C checks the left side of `&&` first. If `i < count` is false, it does not inspect the array. An absent name takes us to `count`. A match at the very first card leaves `i` at zero. These two replies now have different meanings.

![An unknown label must never select the first photograph.](../../../assets/illustrations/office-video/names-missing-name-result.png)

## 5. Try one change

Add `show(list, 0, "arrival");` at the end. The count tells the function to search an empty list. Explain why no comparison with arrival takes place.

[Previous](03-match-a-name.md) · [Next](05-keep-a-copy.md) · [Course contents](index.md) · [Office conversation 316](../../../videos/scripts/meet-umicom/316-missing-name.md)

-->
