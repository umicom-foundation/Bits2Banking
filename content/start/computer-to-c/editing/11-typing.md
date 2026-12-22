<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/11-typing.md

PURPOSE:
Read one complete line before checking the proposed caption.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a title with spaces at the keyboard

Type `West door` as a person would type it into an editor. The space belongs in the caption. A single `%s` conversion with `scanf` stops at white space. The earlier line reader lets us keep both words.

## 1. Wait for the whole line

Open [row.h and row.c](00-files.md). `read_row` reads through the end of a line. It takes a stream as its first argument. Previously we gave it a file. Pass `stdin` to take the next line from standard input, normally your keyboard.

This exercise gives an empty line a meaning of its own. Pressing Enter immediately leaves the old title alone. A space followed by Enter is a different input.

![A word ends after West while the line includes door.](../../../assets/illustrations/office-video/caption-typing-desk.png)

## 2. Save `typing.c`

Use the [practice folder and support files](00-files.md). The compile command names every C file for this example. Keep the matching header files in the same folder.

```c
#include "row.h"
#include "edit.h"

int main(void)
{
    struct Picture picture = {12, "Door \"A\""};
    struct Row input;
    struct Edit edit;
    puts("New title (Enter to cancel)");
    enum RowResult state = read_row(stdin, &input);
    if (state == ROW_END || (state == ROW_OK && input.text[0] == '\0')) {
        puts("Cancelled");
        return 0;
    }
    if (state != ROW_OK) {
        puts(state == ROW_ERROR ? "Input error" : "Check the input line");
        return 1;
    }
    enum EditResult result = propose(&picture, input.text, &edit);
    if (result == EDIT_SAME) {
        puts("No change");
        return 0;
    }
    if (result != EDIT_OK) {
        puts("Check the title");
        return 1;
    }
    printf("Preview: [%s]\n", edit.after.title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra typing.c row.c edit.c record.c -o typing.exe
.\typing.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra typing.c row.c edit.c record.c -o typing
./typing
```

## 4. Follow the conversation

Type `West door` and press Enter. Compare your terminal with this example.

```text
New title (Enter to cancel)
West door
Preview: [West door]
```

The middle line is what you type. `ROW_OK` tells you the reader supplied a complete line. Only then can you read `input.text`. The reader can hold sixteen printable bytes. The picture has room for eleven and its end marker. These checks answer different questions.

![An empty input cancels, the old spelling makes no change, and a new title opens a preview.](../../../assets/illustrations/office-video/caption-typing-result.png)

## 5. Try one change

Run it again and press Enter immediately. Then run again and type `Door "A"` including the two quotation marks. Expect `Cancelled` and `No change` respectively. A line of twelve letters reaches the title check. A line of seventeen letters fails the line check.

[Previous](10-history.md) · [Next](12-confirm.md) · [Course contents](index.md) · [Office conversation 175](../../../videos/scripts/meet-umicom/175-typing.md)
