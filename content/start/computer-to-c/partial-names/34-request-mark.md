<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/34-request-mark.md

PURPOSE:
Read the fragment after a search command without discarding its first letter.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Separate a search command from its text

**Is the slash part of the name?**

## 1. Read the first character

Look at `/Av`. Cover the slash. What's left is the text we want to search for. The slash is a command we've chosen for this exercise. C doesn't add it to the request.

![Separate command and term. Term            A   v   0](../../../assets/illustrations/c-workshop/score-series/fragment-34-trace.svg)

## 2. Read `slash-query.c`

Save these supporting files in the same folder. [search-key.h](../../../labs/native/score-series/search-key.h) and [search-key.c](../../../labs/native/score-series/search-key.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c)

Save [slash-query.c](../../../labs/native/score-series/slash-query.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "search-key.h"
#include <stdio.h>

int main(void)
{
    const char *requests[] = {"/Av", "av", "/", "/in put"};
    char key[NAME_BYTES];
    for (size_t i = 0; i < sizeof requests / sizeof requests[0]; ++i) {
        const char *s = requests[i];
        int ok = s[0] == '/' && search_key(s + 1, key);
        printf("%s -> %s\n", s, ok ? key : "invalid");
    }
    return 0;
}
```

The expression checks `s[0]` first. The right side of `&&` runs only when that character is a slash. In that case `s + 1` points to the rest of the same string, ready for `search_key`.

## 3. Build and check the result

Choose one terminal in the folder containing `slash-query.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra slash-query.c search-key.c line-names.c -o slash-query.exe
.\slash-query.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra slash-query.c search-key.c line-names.c -o slash-query
./slash-query
echo $?
```

**Expected result**

![Read four command forms. /Av -\> av](../../../assets/illustrations/c-workshop/score-series/fragment-34-result.svg)

Only `/Av` is a valid request in this set. A slash on its own has no search term. The space inside `/in put` is still there after trimming the ends.

**Try it yourself.** Add `/OUT` and a slash followed by a space, `pr` and another space to the requests. Expect `out` and `pr`. If the first letter disappears, check that the pointer advances only once. The validator already deals with spaces at the ends.

[Practice guide](../../../simple-steps/choose-a-bookmark.md) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](33-one-candidate.md) · [Episode 386](../../../videos/scripts/meet-umicom/386-request-mark.md) · [Next](35-number-or-row.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Turn a typed symbol into a choice of search method.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read the first character of a request

The request `li` brings back different names depending on where you look. Put a short instruction in front of the letters. In this viewer you decide what each symbol means.

## 1. Separate the instruction from the letters

Copy `:li`, `/li` and `=li` on three lines. Draw a vertical line after the first character of each. The part to the left chooses the search. The part to the right is the text to find.

![Only the first character selects the search method.](../../../assets/illustrations/office-video/find-request-mark-desk.png)

## 2. Save `request-mark.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "partial.h"
#include "shelf-file.h"
#include <stdio.h>

static void ask(const struct Shelf *desk, const char *line)
{
    enum Scope mode;
    switch (line[0]) {
    case ':': mode = AT_START; break;
    case '/': mode = ANYWHERE; break;
    case '=': mode = WHOLE_WORD; break;
    default: puts("Choose :, / or ="); return;
    }
    struct Results menu;
    puts(line);
    enum FindReply r = find_labels(desk, line + 1, mode, &menu);
    if (r == SEARCHED) print_results(&menu);
    else puts(find_reply(r));
}

int main(void)
{
    struct Shelf desk = {0};
    if (load_shelf("lift-names.txt", &desk).result != SHELF_OK) return 1;
    ask(&desk, ":li");
    ask(&desk, "/li");
    ask(&desk, "=li");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra request-mark.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o request-mark.exe
.\request-mark.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra request-mark.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o request-mark
./request-mark
```

## 4. Check the result

Compare your terminal with this example.

```text
:li
1  [li]ft  30
2  [li]ft lobby  44
/li
1  [li]ft  30
2  north [li]ft  17
3  [li]ft lobby  44
4  bay [li]ft  9
=li
No matching names
```

`line[0]` is one character. In a `case` we put that character in single quotes. `line + 1` points to the beginning of the remaining string. Even a line containing only a slash has a string there. It starts with the end marker, so the request needs more text.

![In lift, the letters li are followed by ft.](../../../assets/illustrations/office-video/find-request-mark-result.png)

## 5. Try one change

Change only the last request to `=lift`. This time four names contain that complete word. Why does `north lift` qualify even though its first letter is n?

[Previous](33-one-candidate.md) · [Next](35-number-or-row.md) · [Course contents](index.md) · [Office conversation 386](../../../videos/scripts/meet-umicom/386-request-mark.md)

-->
