<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/19-ask-the-list.md

PURPOSE:
Read one search term from the keyboard and display the matching names.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a search term from the keyboard

**Can I change the search without recompiling?**

## 1. Prepare a keyboard request

Use the names `input` and `output`. This time leave the request out of the source. When you see `Search term?`, type `PUT` and press Enter. Which names do you expect to see?

![Enter a term in the terminal. PUT](../../../assets/illustrations/c-workshop/score-series/fragment-19-trace.svg)

## 2. Read `ask-fragment.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [search-key.h](../../../labs/native/score-series/search-key.h) and [search-key.c](../../../labs/native/score-series/search-key.c) · [label-matches.h](../../../labs/native/score-series/label-matches.h) and [label-matches.c](../../../labs/native/score-series/label-matches.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c)

Save [ask-fragment.c](../../../labs/native/score-series/ask-fragment.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "bounded.h"
#include "search-key.h"
#include "label-matches.h"

int main(void)
{
    struct table t = {{{"input", 7}, {"output", 11}}, 2};
    char text[32], key[NAME_BYTES];
    puts("Search term?");
    enum line_state state = read_line(stdin, text, sizeof text);
    if (state == LINE_ERROR)
        return 2;
    if (state != LINE_OK || !search_key(text, key)) {
        puts("No usable term");
        return 1;
    }
    struct hits h = search_labels(&t, key, INSIDE);
    for (size_t i = 0; i < h.count; ++i)
        printf("%zu  %s\n", i + 1, h.items[i].name);
    printf("Matches: %zu\n", h.count);
    return 0;
}
```

`read_line` reads into the text array. We check its result before using that text. Then `search_key` prepares a lowercase key. Only after both steps succeed do we ask for matching names and display their row numbers.

## 3. Build and check the result

Choose one terminal in the folder containing `ask-fragment.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

After starting the program, type **PUT** and press Enter.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra ask-fragment.c bounded.c search-key.c label-matches.c line-names.c -o ask-fragment.exe
.\ask-fragment.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra ask-fragment.c bounded.c search-key.c label-matches.c line-names.c -o ask-fragment
./ask-fragment
echo $?
```

**Expected result**

![Compare the two names. 2  output](../../../assets/illustrations/c-workshop/score-series/fragment-19-result.svg)

The uppercase request becomes `put`. You should see row one for `input` and row two for `output`. A count of two is followed by exit status zero.

**Try it yourself.** Run the same executable again and type `out`. Expect one result. Next enter `in put`. The program reports `No usable term` and returns one. A valid search with no match prints a count of zero instead.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](18-two-labels-one-photo.md) · [Episode 371](../../../videos/scripts/meet-umicom/371-ask-the-list.md) · [Next](20-choose-a-line.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read complete lines and keep an invalid request separate from a search with no results.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read a new search at the keyboard

The last examples put the search inside the program. This time you can change your mind without recompiling. Start with [visit-names.txt](00-files.md#visit-namestxt).

## 1. Follow a line from the keyboard

The earlier [line reader](00-files.md#rowc) accepts up to sixteen printable characters at a time. The search itself allows twelve after adjusting capitals and spaces. An empty line ends this little program. A line of spaces reaches the spelling check.

![The reader waits for Enter before doing the search.](../../../assets/illustrations/office-video/find-ask-the-list-desk.png)

## 2. Save `ask-the-list.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "partial.h"
#include "shelf-file.h"
#include "row.h"
#include <stdio.h>

int main(void)
{
    struct Shelf s = {0};
    if (load_shelf("visit-names.txt", &s).result != SHELF_OK) return 1;
    puts("Search anywhere. Empty line ends.");
    for (;;) {
        struct Row line;
        enum RowResult input = read_row(stdin, &line);
        if (input == ROW_END) break;
        if (input == ROW_ERROR) return 1;
        if (input != ROW_OK) {
            puts("Check the input line");
            continue;
        }
        if (!line.text[0]) break;
        struct Results results;
        enum FindReply r = find_labels(&s, line.text, ANYWHERE, &results);
        if (r == SEARCHED) print_results(&results);
        else puts(find_reply(r));
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra ask-the-list.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o ask-the-list.exe
.\ask-the-list.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra ask-the-list.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o ask-the-list
./ask-the-list
```

## 4. Type the request

Type `EAST`, `east!`, `west` and `ramp`, each on its own line. Press Enter again on an empty line. The example shows the replies only. Compare your terminal with this example.

```text
Search anywhere. Empty line ends.
1  [east] entry  8
2  [east] lobby  44
Use letters, digits and spaces
No matching names
1  side [ramp]  21
```

All four requests use the same file. `east!` fails the spelling rule. `west` is a good request but no bookmark has that spelling in this list. The final reply shows that both situations let you try another name.

![A spelling error and an empty result need different replies.](../../../assets/illustrations/office-video/find-ask-the-list-result.png)

## 5. Try one change

Paste `east entry 123456` on one line. Those seventeen characters are too many for the line reader. On the next line type `entry`. A rejected line should never leave its last few characters waiting to become another request.

[Previous](18-two-labels-one-photo.md) · [Next](20-choose-a-line.md) · [Course contents](index.md) · [Office conversation 371](../../../videos/scripts/meet-umicom/371-ask-the-list.md)

-->
