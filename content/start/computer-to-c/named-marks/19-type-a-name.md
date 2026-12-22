<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/19-type-a-name.md

PURPOSE:
Distinguish the end of an input line from a space inside a name.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a complete name at the keyboard

A label may contain two words. If the program stops reading at the first space, west door would become west. Read the whole line before checking its spelling.

## 1. Find the end of the line

Open [row.h](00-files.md#rowh). One `Row` holds sixteen printable characters and an end marker. The reader consumes the line break for you. The name checker has a smaller limit of twelve characters. A successful read still needs a spelling check.

![A space inside a name does not finish the request.](../../../assets/illustrations/office-video/names-type-a-name-desk.png)

## 2. Save `type-a-name.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "named-marks.h"
#include "row.h"
#include <stdio.h>

int main(void)
{
    for (;;) {
        struct Row input;
        puts("Name or Enter");
        enum RowResult r = read_row(stdin, &input);
        if (r == ROW_END) break;
        if (r == ROW_ERROR) {
            puts("Input error");
            return 1;
        }
        if (r != ROW_OK) {
            puts("Check the line");
            continue;
        }
        if (!input.text[0]) break;
        printf("[%s]  %s\n", input.text,
               usable_name(input.text) ? "Use" : "Check spelling");
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra type-a-name.c named-marks.c row.c -o type-a-name.exe
.\type-a-name.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra type-a-name.c named-marks.c row.c -o type-a-name
./type-a-name
```

Each time you see `Name or Enter`, the program is waiting for the next line. The example below leaves out the repeated prompts.

## 4. Type the request

Type `west door`, `west  door` with two spaces, then `meeting rooms`, each on a new line. Press Enter on an empty line to stop. Only the replies are shown below. Compare your terminal with this example.

```text
[west door]  Use
[west  door]  Check spelling
[meeting rooms]  Check spelling
```

Only `ROW_OK` supplies a line you can inspect. Two words separated by a single space are fine. The doubled space fails the name rule. Meeting rooms fits in the input row but is one letter too long for a card.

![The thirteen characters fit the row but exceed the label limit.](../../../assets/illustrations/office-video/names-type-a-name-result.png)

## 5. Try one change

Type seventeen letters in one line and press Enter. Then type `east` and press Enter. You should see Check the line followed by an accepted name. The row reader finishes the long line before returning.

[Previous](18-undo-one-edit.md) · [Next](20-find-an-equals.md) · [Course contents](index.md) · [Office conversation 331](../../../videos/scripts/meet-umicom/331-type-a-name.md)
