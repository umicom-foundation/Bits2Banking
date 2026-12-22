<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/21-read-my-choice.md

PURPOSE:
Recover the exact bookmark from a menu without opening the picture.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
