<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/44-case-search.md

PURPOSE:
Compare a typed column name in the C locale without changing the saved header.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare a column name without changing the file

Our file reader requires the exact heading `position,score`. In a search we can accept different capitalisation without changing the stored header. Compare the decisions side by side.

## 1. Compare one letter at a time

The program starts in the C locale. For the English letters in these names, `tolower` gives a lowercase equivalent. Each input byte is converted to `unsigned char` before passing it to the function.

![Compare letters and length. The final s still needs a match.](../../../assets/illustrations/c-workshop/score-series/record-44-trace.svg)

## 2. Read `column-name.c`

Save [column-name.c](../../../labs/native/score-series/column-name.c) in the [practice folder](index.md), or type the program below and use that filename.

```c
#include <ctype.h>
#include <stdio.h>
#include <string.h>

static int same_name(const char *a, const char *b)
{
    while (*a && *b) {
        if (tolower((unsigned char)*a) != tolower((unsigned char)*b))
            return 0;
        ++a;
        ++b;
    }
    return *a == *b;
}

int main(void)
{
    const char *names[] = {"score", "Score", "SCORE", "scores"};
    for (int i = 0; i < 4; ++i)
        printf("%s  Exact: %d  Search: %d\n", names[i],
               strcmp(names[i], "score") == 0, same_name(names[i], "score"));
    return 0;
}
```

As long as both strings have another character, compare the two lowercase results. When the loop stops, check that both strings ended together. Without that check the longer word `scores` would appear to match `score`.

## 3. Build and check the result

Choose one terminal in the folder containing `column-name.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra column-name.c -o column-name.exe
.\column-name.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra column-name.c -o column-name
./column-name
echo $?
```

![Compare two rules. Score  Exact: 0  Search: 1](../../../assets/illustrations/c-workshop/score-series/record-44-result.svg)

Try `ScOrE` and `score ` with a trailing space. Only the first should match the search. This exercise covers the letters in an ASCII column name. It does not implement full Unicode case folding.

[Practice guide](../../../simple-steps/search-picture-list.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](43-title-search.md) · [Episode 160](../../../videos/scripts/meet-umicom/160-capital-door.md) · [Next](45-catalogue.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare plain ASCII letters without changing the displayed caption.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find a title regardless of capital letters

One caption ends in `door`. Another begins with `Door`. You want both pictures, but you want the lettering on the results page to stay exactly as it was.

![The search finds both door and Door.](../../../assets/illustrations/office-video/search-case.png)

## Compare one letter at a time

1. Choose a starting position in a title. Compare its letter with the first letter of your search term.
2. `tolower` gives us a lower-case value for comparison. We pass the character as an `unsigned char` so the value is suitable for this library function.
3. If the letters agree, compare the next pair. If they differ, try starting one place further along the title.
4. If you reach the end of the term, every character in it matched.

Save `case-search.c`. The two loops have different jobs. `start` chooses where to try. `i` counts how far you’ve matched at that position.

```c
#include <ctype.h>
#include <stdio.h>

static int contains_wording(const char *title, const char *term)
{
    if (term[0] == '\0') {
        return 0;
    }
    for (size_t start = 0; title[start] != '\0'; ++start) {
        size_t i = 0;
        while (term[i] != '\0' && title[start + i] != '\0' &&
               tolower((unsigned char)title[start + i]) ==
               tolower((unsigned char)term[i])) {
            ++i;
        }
        if (term[i] == '\0') {
            return 1;
        }
    }
    return 0;
}

int main(void)
{
    const char *titles[] = {"Bay 2", "East, door", "Door \"A\""};
    for (size_t i = 0; i < 3; ++i) {
        if (contains_wording(titles[i], "door")) {
            puts(titles[i]);
        }
    }
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra case-search.c -o case-search.exe
.\case-search.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra case-search.c -o case-search
./case-search
```

![A capital D compares as a small d while the original stays unchanged.](../../../assets/illustrations/office-video/search-walk.png)

Expect `East, door` followed by `Door "A"`. Notice the capital D is still there. Nothing in the loop writes to either string.

Try `"OO"` in the call to `contains_wording`. Both titles should still appear. Then try `"doors"`. Neither title contains that extra s. This exercise uses printable ASCII and the initial C locale. Searching text across writing systems requires additional rules.

[Previous](43-title-search.md) · [Next · Can I search the picture list from my terminal?](45-catalogue.md) · [Course contents](index.md)

[Read the office conversation for episode 160](../../../videos/scripts/meet-umicom/160-capital-door.md) · [Picture record reference](../../../wiki/picture-records.md)

-->
