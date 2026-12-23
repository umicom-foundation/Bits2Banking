<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/22-name-the-view.md

PURPOSE:
Give a typed name to the current source line after going back once.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Name the current source line

The program visits 10 and 11 and then goes back once. At the prompt type `average`. The saved number should come from the cursor.

## 1. Read the selected entry

Line 11 is the last entry in the history. The cursor is one place earlier, at the entry containing 10. The call to `selected` returns that number.

![Follow Back before naming. After Back          ^](../../../assets/illustrations/c-workshop/score-series/named-22-trace.svg)

## 2. Read `label-current.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [jump-list.h](../../../labs/native/score-series/jump-list.h) and [jump-list.c](../../../labs/native/score-series/jump-list.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c)

Save [label-current.c](../../../labs/native/score-series/label-current.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "bounded.h"
#include "jump-list.h"
#include "line-names.h"

int main(void)
{
    struct history h = {0};
    struct table t = {0};
    jump_to(&h, 13, 10);
    jump_to(&h, 13, 11);
    if (!go_back(&h))
        return 1;
    char name[NAME_BYTES];
    puts("Name this line");
    enum line_state state = read_line(stdin, name, sizeof name);
    if (state == LINE_ERROR)
        return 2;
    if (state != LINE_OK || !append_name(&t, name, selected(&h), 13))
        return 1;
    printf("%s -> %zu\n", t.rows[0].name, t.rows[0].line);
    return 0;
}
```

The name comes from the keyboard. The number comes from the current history. Only if the line was read successfully does the program try to put both fields into the table.

### Using `jump-list.c`

The cursor identifies the current visit. Going back changes the cursor while keeping the later visit available.

## 3. Build and check the result

Choose one terminal in the folder containing `label-current.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

At the prompt type average and press Enter. Wait for the reply before checking the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra label-current.c bounded.c jump-list.c line-names.c -o label-current.exe
.\label-current.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra label-current.c bounded.c jump-list.c line-names.c -o label-current
./label-current
echo $?
```

![Read the stored number. average -\> 10](../../../assets/illustrations/c-workshop/score-series/named-22-result.svg)

Type `Average` instead. The label is invalid and the program should return 1 before printing a pair. With the lowercase spelling, compare the number with the statement in the original listing.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](21-type-one-card.md) · [Episode 334](../../../videos/scripts/meet-umicom/334-name-the-view.md) · [Next](23-ask-by-name.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read the selected ID after Back and pair it with the label from the keyboard.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
