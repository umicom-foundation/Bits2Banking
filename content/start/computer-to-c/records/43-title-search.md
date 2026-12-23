<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/43-title-search.md

PURPOSE:
Use substring search to locate all matching score strings.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find part of a printed score

Read the scores as text. A search for the character 7 should find both 72 and 73. A search for the number seven would give a different answer.

## 1. Choose what to compare

The array contains three strings. The function `strstr` returns a pointer to the start of the first matching sequence or a null pointer if it finds none. We only need to know whether a match exists in each string.

![Find a sequence inside a string. 73         match](../../../assets/illustrations/c-workshop/score-series/record-43-trace.svg)

## 2. Read `contains.c`

Save [contains.c](../../../labs/native/score-series/contains.c) in the [practice folder](index.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>

int main(int argc, char **argv)
{
    if (argc != 2 || !argv[1][0]) {
        puts("Supply nonempty text");
        return 2;
    }
    const char *scores[] = {"72", "73", "33"};
    int matches = 0;
    for (int i = 0; i < 3; ++i)
        if (strstr(scores[i], argv[1])) {
            printf("%d: %s\n", i + 1, scores[i]);
            ++matches;
        }
    printf("Matches: %d\n", matches);
    return matches == 0;
}
```

Each match prints the original position and the string. The loop continues to the end of the array. The argument check excludes an empty search because the empty string would match at the beginning of every score.

## 3. Build and check the result

Choose one terminal in the folder containing `contains.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra contains.c -o contains.exe
.\contains.exe 7
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra contains.c -o contains
./contains 7
echo $?
```

![Count records once. 3: 33](../../../assets/illustrations/c-workshop/score-series/record-43-result.svg)

Try `3`. It occurs in 73 and twice in 33. The program reports two matching scores because it counts each record once. Try `100` to see a completed search with zero matches.

[Practice guide](../../../simple-steps/search-picture-list.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](42-command-id.md) · [Episode 159](../../../videos/scripts/meet-umicom/159-title-fragment.md) · [Next](44-case-search.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare the entire caption with a search for a few consecutive characters.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find part of a title

You remember the word “door” but have forgotten what came before it. A **substring** is a run of consecutive characters within a longer string. We can search for those four letters without asking for the whole caption.

![The four letters of door start in column seven of East, door.](../../../assets/illustrations/office-video/title-whole.png)

## Follow the position

1. Count from the E in `East, door`. Include the comma and space. The small d appears in column seven.
2. `strcmp` tests whether two strings agree in full. `strstr` looks for the first occurrence of one string inside another.
3. If the search succeeds, subtract the address of the start of the title from the address of the match. Add one for a column number that begins at 1.

Save `fragment.c`. We check for a missing or empty term first. An empty string would otherwise match at the start of any title.

```c
#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[])
{
    if (argc != 2 || argv[1][0] == '\0') {
        puts("Supply one nonempty term");
        return 2;
    }
    const char *title = "East, door";
    const char *term = argv[1];
    printf("Whole title: %s\n", strcmp(title, term) == 0 ? "yes" : "no");
    const char *found = strstr(title, term);
    if (found == NULL) {
        puts("No matching text");
        return 1;
    }
    printf("Starts at column %td\n", found - title + 1);
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra fragment.c -o fragment.exe
.\fragment.exe door
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra fragment.c -o fragment
./fragment door
```

![Lowercase door matches part of the caption while capital Door does not.](../../../assets/illustrations/office-video/title-part.png)

You should see `Whole title: no` and `Starts at column 7`. Now try the full title and then change the case of the D.

**PowerShell 7**

```powershell
.\fragment.exe 'East, door'
.\fragment.exe Door
```

**Ubuntu Bash**

```bash
./fragment 'East, door'
./fragment Door
```

The full title starts in column 1. Capital `Door` produces `No matching text`. Try `oo` as well. The search looks for consecutive characters, even within a word.

[Previous](42-command-id.md) · [Next · Does a capital D make a difference?](44-case-search.md) · [Course contents](index.md)

[Read the office conversation for episode 159](../../../videos/scripts/meet-umicom/159-title-fragment.md) · [Picture record reference](../../../wiki/picture-records.md)

-->
