<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/33-one-candidate.md

PURPOSE:
Decide when a result may change the current photograph.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
