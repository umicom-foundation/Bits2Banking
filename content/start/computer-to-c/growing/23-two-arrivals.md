<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/23-two-arrivals.md

PURPOSE:
Reject a whole submission if one new number conflicts with the open guide.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Accept two new photographs together

The photographs are a pair for a two-page spread. The editor wants both together. A single accepted page would leave the facing page empty.

## 1. Review the two requests

Read `repeat-extra.csv`. The first row of data is a new number, 24. The second uses 17, already present in `five-views.csv`. Each input is valid on its own. The conflict appears when you try to put them together.

![The pair repeats the ID used for the lift in the guide.](../../../assets/illustrations/office-video/album-two-arrivals-desk.png)

## 2. Save `two-arrivals.c`

Use the [practice folder and support files](00-files.md). Also include [the draft helper](00-files.md#album-copyh).

```c
#include "album-copy.h"
#include "album-file.h"
#include <stdio.h>

int main(int argc, char *argv[])
{
    struct Album guide = {0}, pair = {0};
    size_t line;
    if (argc != 2) {
        puts("Supply the extra list");
        return 1;
    }
    if (load_album("five-views.csv", &guide, &line) != READ_OK) return 1;
    if (load_album(argv[1], &pair, &line) != READ_OK) {
        release_album(&guide);
        return 1;
    }
    int problem;
    enum Addition reply = add_group(&guide, &pair, &problem);
    if (reply == REPEATED) printf("Repeated number %d\n", problem);
    else if (reply != ADDED) puts("Cannot prepare the pair");
    printf("Pages %zu\n", guide.count);
    puts(album_find(&guide, 24) ? "Desk included" : "Desk absent");
    release_album(&pair);
    release_album(&guide);
    return reply != ADDED;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra two-arrivals.c album-copy.c album-file.c album.c csv-picture.c record.c -o two-arrivals.exe
.\two-arrivals.exe repeat-extra.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra two-arrivals.c album-copy.c album-file.c album.c csv-picture.c record.c -o two-arrivals
./two-arrivals repeat-extra.csv
```

## 4. Check the result

Compare your terminal with this example.

```text
Repeated number 17
Pages 5
Desk absent
```

The program returns 1 for this planned refusal. It added 24 only to the draft. When 17 was refused it released the entire draft. The original five pictures remained available.

![A rejected pair leaves the original guide at five pages. The new pair brings it to seven.](../../../assets/illustrations/office-video/album-two-arrivals-result.png)

## 5. Try one change

Use `extra-views.csv` as the argument instead. Both numbers are new. Expect `Pages 7` and `Desk included`. Read the code in `add_group`. Find the exact point at which it releases the original album.

[Previous](22-independent-draft.md) · [Next](24-handover-guide.md) · [Course contents](index.md) · [Office conversation 223](../../../videos/scripts/meet-umicom/223-two-arrivals.md)
