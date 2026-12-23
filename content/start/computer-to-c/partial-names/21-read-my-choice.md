<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/21-read-my-choice.md

PURPOSE:
Parse a complete positive decimal choice against the displayed count.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a complete decimal choice

**Should the program accept 2x as row two?**

## 1. Check every character

Compare `2`, `2x` and `11`. For each one ask two questions. Does the entire entry consist of decimal digits? Does the number select a row that's actually on this menu?

![Decide which requests are valid. 2x    extra letter](../../../assets/illustrations/c-workshop/score-series/fragment-21-trace.svg)

## 2. Read `parse-menu.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c) · [label-matches.h](../../../labs/native/score-series/label-matches.h) and [label-matches.c](../../../labs/native/score-series/label-matches.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c)

Save [parse-menu.c](../../../labs/native/score-series/parse-menu.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "line-choice.h"
#include "label-matches.h"
#include <stdio.h>

int main(void)
{
    struct table t = {{{"input", 7}, {"output", 11}}, 2};
    struct hits h = search_labels(&t, "put", INSIDE);
    const char *tests[] = {"2", "2x", "0", "11", "01"};
    for (size_t i = 0; i < sizeof tests / sizeof tests[0]; ++i) {
        size_t row;
        if (!line_number(tests[i], h.count, &row)) {
            printf("%s refused\n", tests[i]);
            continue;
        }
        const struct label *p = choice(&h, row);
        if (p)
            printf("%s opens %s\n", tests[i], p->name);
    }
    return 0;
}
```

The earlier `line_number` function checks each digit and the limit as it builds the number. We supply the number of results as the limit. A failed conversion goes straight to the next entry with `continue`.

## 3. Build and check the result

Choose one terminal in the folder containing `parse-menu.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra parse-menu.c bounded.c line-choice.c label-matches.c line-names.c -o parse-menu.exe
.\parse-menu.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra parse-menu.c bounded.c line-choice.c label-matches.c line-names.c -o parse-menu
./parse-menu
echo $?
```

**Expected result**

![Compare five choices. 2x refused](../../../assets/illustrations/c-workshop/score-series/fragment-21-result.svg)

The reader accepts `2` and `01`. It rejects the extra x, zero and a number larger than the menu. It accepts a leading zero as part of a decimal number.

**Try it yourself.** Add `02` and `+2` to the list. The first selects row two. The second fails because this reader accepts digits only. If eleven is accepted, check whether you passed the source line count by mistake.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](20-choose-a-line.md) · [Episode 373](../../../videos/scripts/meet-umicom/373-read-my-choice.md) · [Next](22-card-moved.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Recover the exact bookmark from a menu without opening the picture.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Turn a choice into a name and number

The search has returned two names. Before bringing up a picture on the projector, read back the name and the photograph number you are about to use.

## 1. Find the copied card

Look at [struct Choice](00-files.md#partialh). It holds a copy of a bookmark and the position of the matching letters. Read [choose_label](00-files.md#pick-resultc). The function uses the copy to look for that name in the current list.

![Use the pair the reader saw beside choice two.](../../../assets/illustrations/office-video/find-read-my-choice-desk.png)

## 2. Save `read-my-choice.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "pick-result.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Results menu;
    if (load_shelf("visit-names.txt", &desk).result != SHELF_OK) return 1;
    if (find_labels(&desk, "east", AT_START, &menu) != SEARCHED) return 1;
    print_results(&menu);

    const struct NamedMark *card;
    enum Pick result = choose_label(&desk, &menu, "2", &card);
    if (result != PICKED) {
        puts(pick_message(result));
        return 1;
    }
    printf("Choice 2  %s  Photo %d\n", card->name, card->photo);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-my-choice.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o read-my-choice.exe
.\read-my-choice.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-my-choice.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o read-my-choice
./read-my-choice
```

## 4. Check the result

Compare your terminal with this example.

```text
1  [east] entry  8
2  [east] lobby  44
Choice 2  east lobby  Photo 44
```

`card` is a pointer. Passing `&card` gives the function a place to put the address of the selected bookmark. Only read its members after a successful reply. Use that address while the desk still holds the same card. After an edit, look it up again.

![Selecting the name has not opened a photograph yet.](../../../assets/illustrations/office-video/find-read-my-choice-result.png)

## 5. Try one change

Try `3` in the call. Expect `Outside this menu`. Then choose `1` and change the final line’s label to match. Does the program read back photo 8?

[Previous](20-choose-a-line.md) · [Next](22-card-moved.md) · [Course contents](index.md) · [Office conversation 373](../../../videos/scripts/meet-umicom/373-read-my-choice.md)

-->
