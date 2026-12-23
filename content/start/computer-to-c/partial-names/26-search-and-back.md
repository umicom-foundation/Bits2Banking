<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/26-search-and-back.md

PURPOSE:
Store a selected source line in the existing jump history.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Return to the previous source line

**What should Back remember after a search?**

## 1. Trace a visit

Start on line seven. Write down the source line reached by the second result. Keep the two visits in order. The search results have their own numbers, so keep them away from the visit list.

![Separate visits and choices. Back          7](../../../assets/illustrations/c-workshop/score-series/fragment-26-trace.svg)

## 2. Read `back-to-input.c`

Save these supporting files in the same folder. [label-matches.h](../../../labs/native/score-series/label-matches.h) and [label-matches.c](../../../labs/native/score-series/label-matches.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c) · [jump-list.h](../../../labs/native/score-series/jump-list.h) and [jump-list.c](../../../labs/native/score-series/jump-list.c)

Save [back-to-input.c](../../../labs/native/score-series/back-to-input.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "jump-list.h"
#include "label-matches.h"
#include <stdio.h>

int main(void)
{
    struct history h = {0};
    struct table t = {{{"input", 7}, {"output", 11}}, 2};
    struct hits menu = search_labels(&t, "put", INSIDE);
    const struct label *pick = choice(&menu, 2);
    if (!pick || !jump_to(&h, 13, 7) || !jump_to(&h, 13, pick->line))
        return 1;
    printf("Selected: %zu\n", selected(&h));
    if (!go_back(&h))
        return 1;
    printf("Back: %zu\n", selected(&h));
    if (!go_next(&h))
        return 1;
    printf("Forward: %zu\n", selected(&h));
    return 0;
}
```

The function `jump_to` receives the selected line, eleven. The history now contains seven and eleven. `go_back` moves the cursor to the earlier visit. `go_next` moves it forward again. Neither operation repeats the search.

### Using `jump-list.c`

The cursor identifies the current visit. Going back changes the cursor while keeping the later visit available.

## 3. Build and check the result

Choose one terminal in the folder containing `back-to-input.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra back-to-input.c label-matches.c line-names.c jump-list.c -o back-to-input.exe
.\back-to-input.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra back-to-input.c label-matches.c line-names.c jump-list.c -o back-to-input
./back-to-input
echo $?
```

**Expected result**

![Follow the history cursor. Back: 7](../../../assets/illustrations/c-workshop/score-series/fragment-26-result.svg)

The displayed positions are eleven, seven and eleven. Back and Forward change the current visit. They do not ask for a different row in the search menu.

**Try it yourself.** Start on line nine instead of seven. Choose the same result and follow the two movements again. Expect eleven, nine and eleven. Notice that nine doesn't appear anywhere in the results for `put`.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](25-missing-from-pocket.md) · [Episode 378](../../../videos/scripts/meet-umicom/378-search-and-back.md) · [Next](27-clear-old-answers.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Show why viewing suggestions and visiting a photograph are separate actions.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep searches out of the visit history

Suppose you opened the door and the lift, then went back to the door. Look at the two east suggestions without selecting either. Can you still go forward?

## 1. Draw the two visits

Write 12 then 17. Put a pencil on 12 to show you went back. Leave the 17 visible. You will repeat the experiment, this time choosing the lobby before asking to go forward.

![A list of names is separate from the route through the pictures.](../../../assets/illustrations/office-video/find-search-and-back-desk.png)

## 2. Save `search-and-back.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "pick-result.h"
#include "album-file.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Results menu;
    if (load_shelf("visit-names.txt", &desk).result != SHELF_OK) return 1;

    struct Album book = {0};
    struct Trail visits = {0};
    struct PhotoMark view;
    size_t line;
    if (load_album("revised.csv", &book, &line) != READ_OK) return 1;
    visit(&visits, 12);
    visit(&visits, 17);
    go_back(&visits);
    if (find_labels(&desk, "east", AT_START, &menu) != SEARCHED) {
        release_album(&book);
        return 1;
    }
    if (go_forward(&visits)) printf("Forward %d\n", on_screen(&visits));
    go_back(&visits);
    enum Pick r = open_choice(&desk, &menu, "2", &book, &visits, &view);
    if (r == PICKED) {
        printf("Now %d\n", on_screen(&visits));
        if (!go_forward(&visits)) puts("No forward visit");
    }
    release_album(&book);
    return r == PICKED ? 0 : 1;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra search-and-back.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o search-and-back.exe
.\search-and-back.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra search-and-back.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o search-and-back
./search-and-back
```

## 4. Check the result

Compare your terminal with this example.

```text
Forward 17
Now 44
No forward visit
```

`find_labels` reads the desk and writes a menu. It never receives the visit history. Choosing a photo calls the earlier `visit` function. A new choice after Back replaces the unused forward visit with 44. The guide itself still contains photo 17.

![Opening the lobby starts a different path from the door.](../../../assets/illustrations/office-video/find-search-and-back-result.png)

## 5. Try one change

Try visiting 8 instead of 17 before the first Back. Predict the first line. Should either of the last two lines change?

[Previous](25-missing-from-pocket.md) · [Next](27-clear-old-answers.md) · [Course contents](index.md) · [Office conversation 378](../../../videos/scripts/meet-umicom/378-search-and-back.md)

-->
