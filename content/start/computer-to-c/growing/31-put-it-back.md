<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/31-put-it-back.md

PURPOSE:
Restore a saved value at its former index before making any other change.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Undo the last cut

Islam wants to see both versions on the same desk. She asks you to put the picture back exactly where you found it.

## 1. Keep the page number with the photograph

On paper, draw three occupied boxes and a fourth empty one. Leave room at index 1 for Loading bay. Draw the first arrow from the last occupied box into the empty box. Why start there?

![Three active entries and a saved picture from index 1.](../../../assets/illustrations/office-video/album-put-it-back-desk.png)

## 2. Save `put-it-back.c`

Use the [practice folder and support files](00-files.md). Include [the two short proof files](26-short-proof.md).

```c
#include "csv-sheet.h"
#include "short-proof.h"

int main(void)
{
    struct Sheet proof;
    struct Cut held;
    if (load_csv_sheet("walk.csv", &proof) != 0) return 1;
    if (set_aside(&proof, 5, &held) != 1) return 1;

    /* Undo immediately, while the saved position still belongs to this edit. */
    if (held.index > proof.count || proof.count >= PLACES) return 1;
    for (size_t i = proof.count; i > held.index; --i) {
        printf("Move %zu to %zu\n", i - 1, i);
        proof.items[i] = proof.items[i - 1];
    }
    proof.items[held.index] = held.picture;
    ++proof.count;
    for (size_t i = 0; i < proof.count; ++i)
        printf("%d  %s\n", proof.items[i].id, proof.items[i].title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra put-it-back.c short-proof.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o put-it-back.exe
.\put-it-back.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra put-it-back.c short-proof.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o put-it-back
./put-it-back
```

## 4. Check the result

Compare your terminal with this example.

```text
Move 2 to 3
Move 1 to 2
12  West door
5  Loading bay
8  East entry
17  Lift
```

Copying backwards preserves the lift before East entry takes its place. When the loop reaches the saved index it stops. Reading `i - 1` is safe here because `i` must still be greater than the saved index to enter the loop.

![The rightmost move happens first, leaving space for Loading bay.](../../../assets/illustrations/office-video/album-put-it-back-result.png)

## 5. Try one change

Try cutting picture 17. There should be no move messages. Its old index equals the new count, so the first free place is already the right one.

[Previous](30-space-for-ramp.md) · [Next](32-check-positions.md) · [Course contents](index.md) · [Office conversation 229](../../../videos/scripts/meet-umicom/229-put-it-back.md)
