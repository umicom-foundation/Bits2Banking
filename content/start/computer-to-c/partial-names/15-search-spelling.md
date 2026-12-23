<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/15-search-spelling.md

PURPOSE:
Check blanks, spelling and the length limit before searching.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Validate a search term before using it

**When is a search term ready to use?**

## 1. Trace one request through the checks

Follow the input shown in the diagram through the function. Find the first and last letters, measure the part we want to keep and make the lowercase copy. Now check that every character belongs to the alphabet used for stored names.

![Check a proposed key. Lowercase    \[ave\]](../../../assets/illustrations/c-workshop/score-series/fragment-15-trace.svg)

## 2. Read `prepare-query.c`

Save these supporting files in the same folder. [search-key.h](../../../labs/native/score-series/search-key.h) and [search-key.c](../../../labs/native/score-series/search-key.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c)

Save [prepare-query.c](../../../labs/native/score-series/prepare-query.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "search-key.h"
#include <stdio.h>

int main(void)
{
    const char *tests[] = {" AvE ", "in put", " ", "averages", "averagesx"};
    char key[NAME_BYTES];
    for (size_t i = 0; i < sizeof tests / sizeof tests[0]; ++i) {
        int ok = search_key(tests[i], key);
        printf("[%s] -> %s\n", tests[i], ok ? key : "invalid");
    }
    return 0;
}
```

`search_key` accepts one to eight letters after trimming. The ninth byte holds the terminator. The function prepares a temporary copy and only writes to the caller's array when all checks pass. The caller must check the return value.

### How `search-key.c` works

Read the trimming loop, then follow the temporary copy through the length and spelling checks.

<details markdown="1">
<summary>Read search-key.h</summary>

```c
#ifndef BTB_SEARCH_KEY_H
#define BTB_SEARCH_KEY_H
#include "line-names.h"

/* Supply a terminated input and space for NAME_BYTES in the destination.
   On failure the previous contents of the destination are unchanged. */
int search_key(const char *text, char out[NAME_BYTES]);
#endif
```

</details>

<details markdown="1">
<summary>Read search-key.c</summary>

```c
#include "search-key.h"
#include <ctype.h>
#include <string.h>

int search_key(const char *text, char out[NAME_BYTES])
{
    size_t first = strspn(text, " \t");
    size_t end = strlen(text);
    while (end > first && (text[end - 1] == ' ' || text[end - 1] == '\t'))
        --end;
    size_t n = end - first;
    if (n == 0 || n >= NAME_BYTES)
        return 0;
    /* Use the same alphabet as the saved names. A space inside the
       key is an input error, even if removing it would produce a match. */
    char key[NAME_BYTES];
    for (size_t i = 0; i < n; ++i)
        key[i] = (char)tolower((unsigned char)text[first + i]);
    key[n] = '\0';
    if (!valid_name(key))
        return 0;
    memcpy(out, key, n + 1);
    return 1;
}
```

</details>

### Using `line-names.c`

Start with valid_name. Each label has room for eight lowercase letters and a terminating zero. The table keeps the count next to four rows.

## 3. Build and check the result

Choose one terminal in the folder containing `prepare-query.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra prepare-query.c search-key.c line-names.c -o prepare-query.exe
.\prepare-query.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra prepare-query.c search-key.c line-names.c -o prepare-query
./prepare-query
echo $?
```

**Expected result**

![Compare five requests. \[averages\] -\> averages](../../../assets/illustrations/c-workshop/score-series/fragment-15-result.svg)

The accepted keys are `ave` and `averages`. A valid spelling may still have no entry in the list. Only a later search can tell you that.

**Try it yourself.** Try `AVERAGE` and `AV ERAGE`. One becomes `average` and the other fails. If a failed request repeats the previous key, check the return value before printing the contents of the array.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](14-space-pending.md) · [Episode 367](../../../videos/scripts/meet-umicom/367-search-spelling.md) · [Next](16-saved-starts.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use one function to prepare a short English search request.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check the request before searching

The saved label can hold twelve characters. A complete search request can have extra spaces or capital letters. Let’s show the reader exactly what we intend to compare.

## 1. Follow the decisions in the helper

Open [prepare_part](00-files.md#partialc). Follow the first request through it. Extra spaces disappear, capitals become lowercase, and the remaining text has to fit. A punctuation mark gets a message instead of quietly changing the request.

![An acceptable request still has to be looked up.](../../../assets/illustrations/office-video/find-search-spelling-desk.png)

## 2. Save `search-spelling.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "partial.h"
#include <stdio.h>

int main(void)
{
    const char *requests[] = {"  East  L ", "BAY 2", "   ", "east!", "meeting rooms"};
    for (size_t i = 0; i < 5; ++i) {
        char copy[NAME_LIMIT + 1];
        enum FindReply result = prepare_part(requests[i], copy);
        if (result == SEARCHED)
            printf("Search [%s]\n", copy);
        else
            puts(find_reply(result));
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra search-spelling.c partial.c named-marks.c -o search-spelling.exe
.\search-spelling.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra search-spelling.c partial.c named-marks.c -o search-spelling
./search-spelling
```

## 4. Check the result

Compare your terminal with this example.

```text
Search [east l]
Search [bay 2]
Type part of a name
Use letters, digits and spaces
Use up to 12 characters
```

The function reports a decision separately from the prepared text. The first two replies give us something to look up. The last three explain what needs attention. None of these lines tell us whether the list contains a matching name.

![The last name uses thirteen places, including its space.](../../../assets/illustrations/office-video/find-search-spelling-result.png)

## 5. Try one change

Remove the s from `meeting rooms`. The shorter request uses exactly twelve characters. Then try a gap at the end. Notice that it does not need a place in the finished request.

[Previous](14-space-pending.md) · [Next](16-saved-starts.md) · [Course contents](index.md) · [Office conversation 367](../../../videos/scripts/meet-umicom/367-search-spelling.md)

-->
