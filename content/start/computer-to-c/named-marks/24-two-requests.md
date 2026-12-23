<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/24-two-requests.md

PURPOSE:
Print the available spellings and retry an unknown request in the same run.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# List the names before asking for a choice

Run the program. Read the two names before entering a request. Type `output` and then `sum`, pressing Enter after each word.

## 1. Read the prompt twice

The first loop prints the available names. The second loop keeps reading until it gets a known spelling, reaches the end of input or encounters an error.

![Read the available choices. output        absent from this table](../../../assets/illustrations/c-workshop/score-series/named-24-trace.svg)

## 2. Read `choose-label.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c)

Save [choose-label.c](../../../labs/native/score-series/choose-label.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "line-names.h"
#include "bounded.h"

int main(void)
{
    struct table t = {0};
    if (!append_name(&t, "sum", 9, 13) || !append_name(&t, "average", 10, 13))
        return 2;
    for (size_t i = 0; i < t.count; ++i)
        puts(t.rows[i].name);
    for (;;) {
        char text[NAME_BYTES];
        puts("Name?");
        enum line_state state = read_line(stdin, text, sizeof text);
        if (state == LINE_END)
            return 1;
        if (state == LINE_ERROR)
            return 2;
        if (state == LINE_OK) {
            size_t i = locate(&t, text);
            if (i != t.count) {
                printf("Line %zu\n", t.rows[i].line);
                return 0;
            }
        }
        puts("Unknown name");
    }
}
```

After a complete read, `locate` returns the position of a match or the count. Only a position inside the occupied entries leads to a line number. The same table is used for both attempts.

## 3. Build and check the result

Choose one terminal in the folder containing `choose-label.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

Enter output at the first prompt and sum at the second. Press Enter after each word.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra choose-label.c bounded.c line-names.c -o choose-label.exe
.\choose-label.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra choose-label.c bounded.c line-names.c -o choose-label
./choose-label
echo $?
```

![Retry an unknown name. Line 9](../../../assets/illustrations/c-workshop/score-series/named-24-result.svg)

Type `average` at the first prompt. Expect line 10 immediately. If you keep seeing `Unknown name`, compare your entry with the printed lowercase spelling. Do not include quotation marks.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](23-ask-by-name.md) · [Episode 336](../../../videos/scripts/meet-umicom/336-two-requests.md) · [Next](25-read-the-header.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read several requests in one session and show the saved choices without changing them.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# List the names before asking for one

An empty prompt can leave a visitor guessing. Show the available names before the first request. Let the visitor ask for the list again by typing a question mark.

## 1. Choose a command that cannot be a label

The naming rule allows letters, digits and spaces. A question mark cannot be mistaken for a name. An empty line will finish the session. Use [list_marks](00-files.md#shelf-viewc) to show the choices in the order you added them.

![The opening list tells the visitor which names to type.](../../../assets/illustrations/office-video/names-two-requests-desk.png)

## 2. Save `two-requests.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "shelf-view.h"
#include "album-file.h"
#include "row.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct Shelf shelf = {0};
    struct Trail trail = {0};
    struct Album book = {0};
    size_t line;
    if (add_mark(&shelf, "west door", 12) != CHANGED ||
        add_mark(&shelf, "window", 17) != CHANGED) return 1;
    if (load_album("revised.csv", &book, &line) != READ_OK) return 1;

    puts("Name, ? for list, Enter to finish");
    list_marks(&shelf);
    int failed = 0;
    for (;;) {
        struct Row input;
        enum RowResult read = read_row(stdin, &input);
        if (read == ROW_END) break;
        if (read == ROW_ERROR) {
            puts("Input error");
            failed = 1;
            break;
        }
        if (read != ROW_OK) {
            puts("Check the line");
            continue;
        }
        if (!input.text[0]) break;
        if (strcmp(input.text, "?") == 0) {
            list_marks(&shelf);
            continue;
        }
        struct PhotoMark view;
        enum Opening r = open_named(&shelf, &book, &trail, input.text, &view);
        if (r == OPENED_NAME)
            printf("Page %zu  %s\n", view.page, view.photo.title);
        else
            puts(open_message(r));
    }
    release_album(&book);
    return failed;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra two-requests.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c row.c -o two-requests.exe
.\two-requests.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra two-requests.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c row.c -o two-requests
./two-requests
```

## 4. Type the request

Type `arrival`, `?` and `window`, pressing Enter after each. Then press Enter on an empty line. The transcript shows the program’s replies only. Compare your terminal with this example.

```text
Name, ? for list, Enter to finish
west door=12
window=17
Unknown name
west door=12
window=17
Page 3  North lift
```

The question mark takes its own branch. `continue` returns to the top of the loop immediately after printing the list. Without it the program would also try to find a bookmark called ?. The menu does not change the current picture.

![A question mark asks for the list without opening a photo.](../../../assets/illustrations/office-video/names-two-requests-result.png)

## 5. Try one change

Try `?` twice, then `west door`. Check that the last reply says Page 9. Does listing the cards change their order?

[Previous](23-ask-by-name.md) · [Next](25-read-the-header.md) · [Course contents](index.md) · [Office conversation 336](../../../videos/scripts/meet-umicom/336-two-requests.md)

-->
