<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/11-try-another.md

PURPOSE:
Reject an unsuitable request, finish reading the line and accept a new question.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Recover from a mistyped caption

A visitor pastes a sentence into a box intended for a short heading. If the reader collects only the beginning and leaves the rest waiting, the next prompt can look as if somebody typed an answer.

## 1. Give the program a long line

When the prompt appears, type `Where is the lift?` and press Enter. At the next prompt type `Lift`. Finally press Enter on an empty line to finish. Watch for any unexpected answer between the two prompts.

![The last two characters t and question mark still belong to the first request.](../../../assets/illustrations/office-video/desk-try-another-desk.png)

## 2. Save `try-another.c`

Use the [practice folder and support files](00-files.md). Use [the keyboard line reader](00-files.md#rowh).

```c
#include "desk-key.h"
#include "row.h"

int main(void)
{
    for (;;) {
        struct Row input;
        struct DeskKey key;
        puts("Caption or Enter to finish");
        enum RowResult state = read_row(stdin, &input);
        if (state == ROW_END) break;
        if (state == ROW_ERROR) {
            puts("Input error");
            return 1;
        }
        if (state == ROW_INVALID) {
            puts("Check the input line");
            continue;
        }
        if (!input.text[0]) break;
        if (!desk_key(input.text, &key)) {
            puts("Use a heading of 1 to 11 characters");
            continue;
        }
        printf("Ready  %s\n", key.text);
    }
    puts("Finished");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra try-another.c row.c desk-key.c -o try-another.exe
.\try-another.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra try-another.c row.c desk-key.c -o try-another
./try-another
```

## 4. Type the request

Use the three inputs from step 1. The blank line before Finished represents pressing Enter. Compare your terminal with this example.

```text
Caption or Enter to finish
Where is the lift?
Check the input line
Caption or Enter to finish
Lift
Ready  lift
Caption or Enter to finish

Finished
```

The reader accepts up to 16 printable ASCII bytes and consumes the rest of a rejected line. The desk key has a smaller limit of 11. A 12-letter heading fits the input buffer and fails the second check. The two `continue` statements begin another turn. Only a valid key reaches the Ready line.

![The long sentence is rejected and the next clean request is accepted.](../../../assets/illustrations/office-video/desk-try-another-result.png)

## 5. Try one change

Type `abcdefghijkl` and then `abcdefghijk` on separate lines. The first has twelve letters and the second has eleven. Which message changes? Follow them with a blank line. Check that a refused request never prints the previous key.

[Previous](10-read-caption.md) · [Next](12-reception-search.md) · [Course contents](index.md) · [Office conversation 254](../../../videos/scripts/meet-umicom/254-try-another.md)
