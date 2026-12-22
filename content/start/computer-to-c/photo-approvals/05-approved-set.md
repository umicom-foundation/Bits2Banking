<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-approvals/05-approved-set.md

PURPOSE:
Group three independent counts in a structure and reuse the comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Return three counts from a function

There are four prints in each envelope. One number is missing, another is extra and the words under a third have changed. A single yes or no would leave us with a lot of work to do.

## 1. Give each count a name

Open [check-labels.h](00-files.md#check-labelsh). Its structure holds three counts. Follow the two loops in [check-labels.c](00-files.md#check-labelsc). Only the first loop compares the wording. Put a small tick next to the statement that reports an extra photograph.

![Photo 8 is missing, 55 is extra and 44 needs a wording check.](../../../assets/illustrations/office-video/approval-approved-set-desk.png)

## 2. Save `approved-set.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "check-labels.h"
#include "album-file.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2) {
        puts("Give the printer's filename");
        return 1;
    }
    struct Album note = {0}, reply = {0};
    size_t line;
    enum AlbumRead status = load_album("approved-prints.csv", &note, &line);
    if (status != READ_OK) {
        puts(album_message(status));
        return 1;
    }
    status = load_album(argv[1], &reply, &line);
    if (status != READ_OK) {
        puts(album_message(status));
        release_album(&note);
        return 1;
    }
    struct Differences d = check_labels(&note, &reply);
    printf("Missing %zu  Extra %zu  Wording %zu\n",
           d.missing, d.extra, d.wording);
    int agreed = labels_agree(d);
    puts(agreed ? "All labels agree" : "Review the differences");
    release_album(&reply);
    release_album(&note);
    return agreed ? 0 : 1;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra approved-set.c check-labels.c album-file.c album.c csv-picture.c record.c -o approved-set.exe
.\approved-set.exe returned-labels.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra approved-set.c check-labels.c album-file.c album.c csv-picture.c record.c -o approved-set
./approved-set returned-labels.csv
```

## 4. Check the result

Compare your terminal with this example.

```text
Missing 1  Extra 1  Wording 1
Review the differences
```

The three counts describe different findings. The first two may come from one substitution. A shortened caption contributes one wording difference even though the program visits both lists. The program reports differences with exit status 1.

![There is one finding in each category.](../../../assets/illustrations/office-video/approval-approved-set-result.png)

## 5. Try one change

Keep the approved sheet unchanged. Predict the three counts for `extra-label.csv` and `printer-order.csv`. Run the program once for each. Why can the second one agree here while the ordered comparison reported a difference?

[Previous](04-extra-prints.md) · [Next](06-last-good-list.md) · [Course contents](index.md) · [Office conversation 489](../../../videos/scripts/meet-umicom/489-approved-set.md)
