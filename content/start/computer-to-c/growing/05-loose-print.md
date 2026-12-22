<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/05-loose-print.md

PURPOSE:
Use a separate pending record when an approved sheet has no spare slot.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep a fifth record separately

The guide has already been approved. You can acknowledge a new photograph while the editor decides where it belongs. Give it a separate place and keep a flag that tells us whether that place is occupied.

## 1. Separate receipt from approval

Draw a box beside the four printed pages. Label it Pending. A value of 0 means the box is empty and 1 means you’ve put a record there. The pending box is only for one photograph.

![Four approved pages are separate from one pending photograph.](../../../assets/illustrations/office-video/album-loose-print-desk.png)

## 2. Save `loose-print.c`

Use the [practice folder and support files](00-files.md). Check the supporting files named in the command before you compile.

```c
#include "csv-sheet.h"

int main(void)
{
    struct Sheet book;
    if (load_csv_sheet("walk.csv", &book) != 0) return 1;
    struct Picture pending = {0};
    int waiting = 0;
    const char *requests[] = {"21: Side ramp", "24: Help desk"};

    for (size_t i = 0; i < 2; ++i) {
        struct Picture next;
        if (parse_record(requests[i], &next) != VALID) return 1;
        if (find_id(&book, next.id) || (waiting && pending.id == next.id)) {
            printf("Already received %d\n", next.id);
        } else if (waiting) {
            printf("Return %d to sender\n", next.id);
        } else {
            pending = next;
            waiting = 1;
        }
    }
    if (waiting) printf("Pending: %s\n", pending.title);
    printf("Approved: %zu\n", book.count);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra loose-print.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o loose-print.exe
.\loose-print.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra loose-print.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o loose-print
./loose-print
```

## 4. Check the result

Compare your terminal with this example.

```text
Return 24 to sender
Pending: Side ramp
Approved: 4
```

We never write to `book` after loading it. The second request cannot displace the first. The word `Return` is a message for the person at the desk. The program sends nothing and keeps no record after it closes.

![The pending box retains picture 21 when 24 arrives.](../../../assets/illustrations/office-video/album-loose-print-result.png)

## 5. Try one change

Change the second request to `21: Side ramp`. Expect `Already received 21`. The other two lines stay the same. This check acknowledges a number. Any disagreement about the wording needs an editor.

[Previous](04-accept-photo.md) · [Next](06-larger-proof.md) · [Course contents](index.md) · [Office conversation 205](../../../videos/scripts/meet-umicom/205-loose-print.md)
