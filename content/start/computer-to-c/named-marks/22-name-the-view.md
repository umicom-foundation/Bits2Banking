<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/22-name-the-view.md

PURPOSE:
Read the selected ID after Back and pair it with the label from the keyboard.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Save the current visit under a typed name

You have already opened 12 and 17 and gone back to the door. Give the visible photograph a name without asking the visitor to type its number again.

## 1. Separate the two sources

Use [the visit strip](00-files.md#photo-trailh) from the earlier viewer. The number comes from `on_screen`. Only the name comes from the keyboard. Both pieces must be ready before the card can be saved.

![The last visit is 17. The visible picture is 12.](../../../assets/illustrations/office-video/names-name-the-view-desk.png)

## 2. Save `name-the-view.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "named-marks.h"
#include "photo-trail.h"
#include "row.h"
#include <stdio.h>

int main(void)
{
    struct Trail trail = {0};
    struct Shelf s = {0};
    visit(&trail, 12);
    visit(&trail, 17);
    go_back(&trail);
    int photo = on_screen(&trail);
    if (!photo) {
        puts("Choose a photo first");
        return 1;
    }
    printf("Name for photo %d\n", photo);
    struct Row line;
    if (read_row(stdin, &line) != ROW_OK) {
        puts("Check input");
        return 1;
    }
    enum Change r = add_mark(&s, line.text, photo);
    if (r != CHANGED) {
        puts(change_message(r));
        return 1;
    }
    printf("%s=%d\n", s.card[0].name, s.card[0].photo);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra name-the-view.c row.c named-marks.c photo-trail.c -o name-the-view.exe
.\name-the-view.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra name-the-view.c row.c named-marks.c photo-trail.c -o name-the-view
./name-the-view
```

## 4. Type the request

Type `west door` and press Enter. The example shows the question and reply without your typing. Compare your terminal with this example.

```text
Name for photo 12
west door=12
```

The call to Back moves the clip from 17 to 12. The prompt shows the number before accepting a label. `add_mark` copies the name from the input row. The program displays that saved copy so you can check both parts.

![The program supplies the current photo number.](../../../assets/illustrations/office-video/names-name-the-view-result.png)

## 5. Try one change

In a working copy, put `go_forward(&trail);` immediately after Back. Try window. The prompt should now name photo 17.

[Previous](21-type-one-card.md) · [Next](23-ask-by-name.md) · [Course contents](index.md) · [Office conversation 334](../../../videos/scripts/meet-umicom/334-name-the-view.md)
