<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/35-csv-reject.md

PURPOSE:
Check a hand-written table of valid and invalid CSV rows and the retained picture.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the mistakes a writer would never make

The [round-trip program](34-csv-return.md) always adds the enclosing quotation marks. If the reader accidentally accepted a missing mark, would you find out by running that program again?

![The unquoted comma produces a third field.](../../../assets/illustrations/office-video/reject-fields.png)

## Write a pair of examples

1. Write `8,"East, door"` by hand. Expect one number and a title containing a comma.
2. Leave the marks off. You’ve made a third field. Expect the reader to refuse the row.
3. Before each check put `42: Studio` on display. After refusal, check that the program kept both that number and that title.

## Test the decoder directly

Save `csv-cases.c` beside [csv-picture.c and its header](33-csv-picture.md) and [record.c and its header](06-commit.md). In the table, 1 means the row should be accepted. The two fields after it describe what should be on display after the call.

```c
#include "csv-picture.h"
#include <string.h>

int main(void)
{
    const struct {
        const char *row;
        int accepted;
        int id;
        const char *title;
    } examples[] = {
        {"8,\"East, door\"", 1, 8, "East, door"},
        {"8,East, door", 0, 42, "Studio"},
        {"12,\"Door \"\"A\"\"\"", 1, 12, "Door \"A\""},
        {"12,\"Door A", 0, 42, "Studio"},
        {"12,\"Door\"A", 0, 42, "Studio"},
        {"12,Door \"A\"", 0, 42, "Studio"},
        {"12,\"\"", 0, 42, "Studio"},
        {"012,Gate", 0, 42, "Studio"},
        {"12, Gate", 0, 42, "Studio"},
        {"999,North entry", 1, 999, "North entry"},
        {"999,North entry!", 0, 42, "Studio"}
    };
    size_t failed = 0;
    size_t count = sizeof examples / sizeof examples[0];
    for (size_t i = 0; i < count; ++i) {
        struct Picture displayed = {42, "Studio"};
        int ok = csv_picture(examples[i].row, &displayed);
        if (ok != examples[i].accepted || displayed.id != examples[i].id ||
            strcmp(displayed.title, examples[i].title) != 0) {
            printf("Check case %zu [%s]\n", i + 1, examples[i].row);
            ++failed;
        }
    }
    printf("%zu rows, %zu failed\n", count, failed);
    return failed != 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra csv-cases.c csv-picture.c record.c -o csv-cases.exe
.\csv-cases.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra csv-cases.c csv-picture.c record.c -o csv-cases
./csv-cases
```

![Refused input leaves the ID and title of Studio in place.](../../../assets/illustrations/office-video/reject-proof.png)

Look for `11 rows, 0 failed`. A refusal counts as a successful check when you predicted the refusal and the old picture stayed intact.

**Try a change.** In case two only, enclose the title in marks as you did in case one. Keep the expected answers unchanged. After compiling again you should see `Check case 2`. Now decide whether to restore the deliberately broken row or change all three expected values. Restoring the broken row keeps the test for the extra field.

[Previous](34-csv-return.md) · [Next · Why did every line pass but the whole list fail?](36-csv-load.md) · [Course contents](index.md)

[Read the office conversation for episode 151](../../../videos/scripts/meet-umicom/151-damaged-caption.md) · [Picture record reference](../../../wiki/picture-records.md)
