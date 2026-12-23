<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/39-two-readers.md

PURPOSE:
Read the same search terms from a text file or the keyboard.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Use the same search loop for a file and the keyboard

**Can I replay my keyboard searches from a file?**

## 1. Identify the input stream

Open `search-terms.txt`. Read each line as if you were typing it and pressing Enter. Now look at the parameter named `in` in `report_matches`. Which part of the program chooses where the lines come from?

![Read search-terms.txt. in put](../../../assets/illustrations/c-workshop/score-series/fragment-39-trace.svg)

## 2. Read `repeat-query.c`

Save these supporting files in the same folder. [query-list.h](../../../labs/native/score-series/query-list.h) and [query-list.c](../../../labs/native/score-series/query-list.c) · [search-key.h](../../../labs/native/score-series/search-key.h) and [search-key.c](../../../labs/native/score-series/search-key.c) · [label-matches.h](../../../labs/native/score-series/label-matches.h) and [label-matches.c](../../../labs/native/score-series/label-matches.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c)

Input for this exercise · [search-terms.txt](../../../labs/native/score-series/search-terms.txt)

Save [repeat-query.c](../../../labs/native/score-series/repeat-query.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "query-list.h"

int main(int argc, char **argv)
{
    struct table t = {{{"input", 7}, {"output", 11}}, 2};
    if (argc > 2)
        return 1;
    FILE *in = argc == 2 ? fopen(argv[1], "rb") : stdin;
    if (!in)
        return 2;
    int status = report_matches(in, stdout, &t);
    if (in != stdin && fclose(in))
        return 2;
    if (fflush(stdout))
        return 2;
    return status;
}
```

The main program uses `stdin` when there's no filename. With a filename it opens that file and passes the resulting stream to the same function. The caller closes the file it opened and checks for an output error.

### How `query-list.c` works

Read complete requests from the stream supplied by the caller. Report the count for every valid term.

<details markdown="1">
<summary>Read query-list.h</summary>

```c
#ifndef BTB_QUERY_LIST_H
#define BTB_QUERY_LIST_H
#include "line-names.h"
#include <stdio.h>

/* The caller opens and closes both streams. Return 2 for an I/O failure. */
int report_matches(FILE *in, FILE *out, const struct table *names);
#endif
```

</details>

<details markdown="1">
<summary>Read query-list.c</summary>

```c
#include "query-list.h"
#include "bounded.h"
#include "search-key.h"
#include "label-matches.h"

int report_matches(FILE *in, FILE *out, const struct table *names)
{
    char text[32], key[NAME_BYTES];
    for (;;) {
        enum line_state state = read_line(in, text, sizeof text);
        if (state == LINE_END)
            return 0;
        if (state == LINE_ERROR)
            return 2;
        if (state != LINE_OK || !search_key(text, key)) {
            if (fputs("Invalid term\n", out) == EOF)
                return 2;
            continue;
        }
        struct hits h = search_labels(names, key, INSIDE);
        if (fprintf(out, "%s %zu\n", key, h.count) < 0)
            return 2;
    }
}
```

</details>

## 3. Build and check the result

Choose one terminal in the folder containing `repeat-query.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra repeat-query.c query-list.c search-key.c label-matches.c line-names.c bounded.c -o repeat-query.exe
.\repeat-query.exe search-terms.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra repeat-query.c query-list.c search-key.c label-matches.c line-names.c bounded.c -o repeat-query
./repeat-query search-terms.txt
echo $?
```

**Expected result**

![Compare the four replies. Invalid term](../../../assets/illustrations/c-workshop/score-series/fragment-39-result.svg)

The replies are `put 2`, `in 1`, `av 0` and `Invalid term`. The third line is a valid search with no results. The last line has an invalid space inside the key.

**Try it yourself.** Run the executable without the filename. Enter the same four lines and finish with Ctrl+Z then Enter on Windows, or Ctrl+D on an empty line in a Linux terminal. Compare the replies, ignoring the characters echoed by the terminal.

[Practice guide](../../../simple-steps/choose-a-bookmark.md) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](38-verify-highlights.md) · [Episode 391](../../../videos/scripts/meet-umicom/391-two-readers.md) · [Next](40-search-the-guide.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Give each reader a separate menu and history while sharing one photograph guide.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep two readers’ search results separate

Islam is looking for the lobby. Adam is looking for the lift on the north side. They both ask for the first result. A shared menu would give the last person to search control of both answers.

## 1. Take two sheets of paper

Write the same four names on each sheet. On the first, underline the name containing `lobby`. On the second, underline the name containing `north`. Put the sheets side by side. What number should each reader see?

![Each reader has a first choice.](../../../assets/illustrations/office-video/find-two-readers-desk.png)

## 2. Save `two-readers.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "finder-session.h"
#include "album-file.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct SearchDesk first = {0};
    struct Album book = {0};
    size_t line;
    if (load_shelf("visit-names.txt", &first.desk).result != SHELF_OK) return 1;
    if (load_album("revised.csv", &book, &line) != READ_OK) return 1;
    struct SearchDesk second = {0};
    second.desk = first.desk;
    request_photo(&first, &book, "/lobby");
    request_photo(&second, &book, "/north");
    request_photo(&first, &book, "#1");
    request_photo(&second, &book, "#1");
    printf("Islam %d  Adam %d\n",
           on_screen(&first.visits), on_screen(&second.visits));
    int correct = on_screen(&first.visits) == 44 &&
                  on_screen(&second.visits) == 17 &&
                  first.visits.count == 1 && second.visits.count == 1;
    release_album(&book);
    return correct ? 0 : 1;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra two-readers.c finder-session.c desk-command.c browse-photo.c result-order.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o two-readers.exe
.\two-readers.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra two-readers.c finder-session.c desk-command.c browse-photo.c result-order.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o two-readers
./two-readers
```

## 4. Check the result

Compare your terminal with this example.

```text
1  east [lobby]  44
1  [north] lift  17
Page 5  Lift lobby
Page 3  North lift
Islam 44  Adam 17
```

The shelf holds its names in arrays inside the structure. Assigning it copies those cards. The two menus and histories start empty. Both readers borrow the same album, which we release once after both finish. The requests run one after the other in a single program.

![Each visit is recorded in its reader’s history.](../../../assets/illustrations/office-video/find-two-readers-result.png)

## 5. Try one change

Change the first `#1` call to pass `&second` instead of `&first`. Both visits now belong to Adam. Islam’s number is 0 because her history is empty. Put the original argument back. Why would you avoid copying an album that owns allocated memory this way?

[Previous](38-verify-highlights.md) · [Next](40-search-the-guide.md) · [Course contents](index.md) · [Office conversation 391](../../../videos/scripts/meet-umicom/391-two-readers.md)

-->
