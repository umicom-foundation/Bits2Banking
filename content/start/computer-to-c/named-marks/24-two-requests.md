<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/24-two-requests.md

PURPOSE:
Read several requests in one session and show the saved choices without changing them.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
