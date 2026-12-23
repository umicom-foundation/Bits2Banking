<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/33-one-candidate.md

PURPOSE:
Open a result automatically only when exactly one match remains.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Open a line only for a unique match

**When is it safe to skip the menu?**

## 1. List the possible counts

Use the two names `prompt` and `printf`. Try the prefixes `av`, `pr` and `pro` on paper. This time write down the action you want the program to take beside each count.

![Choose an action. pro     1   Line 6](../../../assets/illustrations/c-workshop/score-series/fragment-33-trace.svg)

## 2. Read `unique-choice.c`

Save these supporting files in the same folder. [label-matches.h](../../../labs/native/score-series/label-matches.h) and [label-matches.c](../../../labs/native/score-series/label-matches.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c)

Save [unique-choice.c](../../../labs/native/score-series/unique-choice.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "label-matches.h"
#include <stdio.h>

int main(void)
{
    struct table t = {{{"prompt", 6}, {"printf", 11}}, 2};
    const char *keys[] = {"av", "pr", "pro"};
    for (size_t i = 0; i < sizeof keys / sizeof keys[0]; ++i) {
        struct hits h = search_labels(&t, keys[i], PREFIX);
        printf("%s: ", keys[i]);
        switch (h.count) {
        case 0: puts("No match"); break;
        case 1: printf("Line %zu\n", h.items[0].line); break;
        default: puts("Choose a row"); break;
        }
    }
    return 0;
}
```

A `switch` on the result count separates three cases. With zero results there's nothing to open. With one result we can use the first item. The `default` branch covers every count above one and asks us to choose.

## 3. Build and check the result

Choose one terminal in the folder containing `unique-choice.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra unique-choice.c label-matches.c line-names.c -o unique-choice.exe
.\unique-choice.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra unique-choice.c label-matches.c line-names.c -o unique-choice
./unique-choice
echo $?
```

**Expected result**

![Read the three branches. pro: Line 6](../../../assets/illustrations/c-workshop/score-series/fragment-33-result.svg)

The three replies are `No match`, `Choose a row` and `Line 6`. Only the final prefix identifies a single entry in this table.

**Try it yourself.** Add `pri` to the requests. It should select line eleven. Now shorten it to `p`. If the program still opens a line, check where the switch reads the current result count.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](32-only-this-guide.md) · [Episode 385](../../../videos/scripts/meet-umicom/385-one-candidate.md) · [Next](34-request-mark.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Decide when a result may change the current photograph.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check a short list before opening a photo

You have a picture of the entrance on screen. The list you borrowed contains just one bookmark beginning with `east`. Is that enough to tell you it points to the entrance?

## 1. Read the last word

Look in `one-entrance.txt`. Read the name to the left of the equals sign. Now look for number 44 in `revised.csv`. Write down the caption. Compare it with the caption for number 8.

![The list has one match. The sign was outside.](../../../assets/illustrations/office-video/find-one-candidate-desk.png)

## 2. Save `one-candidate.c`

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
    if (load_shelf("one-entrance.txt", &desk).result != SHELF_OK) return 1;
    if (find_labels(&desk, "east", AT_START, &menu) != SEARCHED) return 1;
    struct Album book = {0};
    struct Trail visits = {0};
    struct PhotoMark view;
    size_t line;
    if (load_album("revised.csv", &book, &line) != READ_OK) return 1;
    visit(&visits, 8);
    print_results(&menu);
    printf("Still showing %d\n", on_screen(&visits));

    enum Pick r = open_choice(&desk, &menu, "1", &book, &visits, &view);
    if (r == PICKED) printf("After choosing: %d\n", on_screen(&visits));
    else puts(pick_message(r));
    release_album(&book);
    return r == PICKED ? 0 : 1;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra one-candidate.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o one-candidate.exe
.\one-candidate.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra one-candidate.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o one-candidate
./one-candidate
```

## 4. Check the result

Compare your terminal with this example.

```text
1  [east] lobby  44
Still showing 8
After choosing: 44
```

`print_results` receives only the list. It cannot move the visitor to a different photo. Here the program supplies the answer `"1"` for you. Only `open_choice` receives the visit history and changes it.

![Printing the list leaves photo 8 on screen.](../../../assets/illustrations/office-video/find-one-candidate-result.png)

## 5. Try one change

Change `"1"` to `"2"`. After the message print `on_screen(&visits)` again. It should still be 8. The second choice exists on the longer list you used earlier, but this file contains only one.

[Previous](32-only-this-guide.md) · [Next](34-request-mark.md) · [Course contents](index.md) · [Office conversation 385](../../../videos/scripts/meet-umicom/385-one-candidate.md)

-->
