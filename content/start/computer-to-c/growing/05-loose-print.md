<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/05-loose-print.md

PURPOSE:
Keep a proposed score outside the full array until a write is possible.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep a proposed result separate

The array still holds 33, 72 and 73. Read `4,100` into a separate variable called `pending`. Decide which numbers belong in the total before running the program.

## 1. Follow the loop

The loop reads the three elements of `rows`. Its stopping condition is `i < 3`. The proposed record is a separate structure. A successful conversion gives us a valid value, but it does not extend an existing array.

![Separate the two objects. pending       4,100](../../../assets/illustrations/c-workshop/score-series/grow-05-trace.svg)

## 2. Read `pending-result.c`

Save these supporting files in the same folder. [score-pair.h](../../../labs/native/score-series/score-pair.h) and [score-pair.c](../../../labs/native/score-series/score-pair.c)

Save [pending-result.c](../../../labs/native/score-series/pending-result.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "score-pair.h"
#include <stdio.h>

int main(void)
{
    struct result rows[] = {{3, 33}, {1, 72}, {2, 73}};
    struct result pending;
    if (!read_pair("4,100", &pending))
        return 1;
    int sum = 0;
    for (size_t i = 0; i < 3; ++i)
        sum += rows[i].score;
    printf("Stored total: %d\n", sum);
    printf("Pending: %d,%d\n", pending.position, pending.score);
    return 0;
}
```

Add the first two scores to get 105. Add the third to get 178. The value in `pending.score` will join that calculation only after we have stored the new row and included it in the loop.

## 3. Build and check the result

Choose one terminal in the folder containing `pending-result.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra pending-result.c score-pair.c -o pending-result.exe
.\pending-result.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra pending-result.c score-pair.c -o pending-result
./pending-result
echo $?
```

![Check the two outputs. Pending: 4,100](../../../assets/illustrations/c-workshop/score-series/grow-05-result.svg)

Replace `4,100` with `4,0`. The pending value should change while the total stays 178. If you see 278 on the first run, check whether you added the proposed score outside the loop.

[Practice guide](../../../simple-steps/add-a-fifth-picture.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](04-accept-photo.md) · [Episode 205](../../../videos/scripts/meet-umicom/205-loose-print.md) · [Next](06-larger-proof.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use a separate pending record when an approved sheet has no spare slot.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
