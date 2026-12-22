<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/47-same-title.md

PURPOSE:
Offer all exact matches and leave the choice with the person who knows the photograph.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Show every picture with the same title

The photographer took two shots of Bay 2. One shows the entrance. The other shows the loading area. Both captions say exactly the same thing. Is that a mistake?

![IDs 5 and 15 share the same title. Each number occurs once.](../../../assets/illustrations/office-video/pick-pair.png)

## 1. Keep the two numbers

Save this as `two-views.csv`. Check that the first and last picture numbers are different.

```text
id,title
5,Bay 2
7,North entry
15,Bay 2
```

A picture number identifies one picture in a checked sheet. A title describes it. Many photographs can share a description. Even an exact title search can give more than one answer.

## 2. Count before choosing

Save `same-title.c` with the [catalogue search files](45-catalogue.md). Trace the three possibilities. An empty search result returns immediately. A single result gives us one ID. For two or more, print the options and leave the selection open.

```c
#include "csv-sheet.h"
#include "query.h"

int main(int argc, char *argv[])
{
    struct Query query;
    if (argc != 3 || !make_query("title", argv[2], &query)) {
        puts("Supply a CSV file and one complete title");
        return BAD_QUERY;
    }
    struct Sheet sheet;
    if (load_csv_sheet(argv[1], &sheet) != 0) {
        return BAD_FILE;
    }
    struct Matches hits;
    if (select_pictures(&sheet, &query, &hits) == NO_MATCH) {
        puts("No picture has this title");
        return NO_MATCH;
    }
    if (hits.count == 1) {
        printf("One picture: %d\n", sheet.items[hits.index[0]].id);
        return FOUND;
    }
    /* A shared caption cannot decide which photograph the editor meant. */
    puts("Choose by ID");
    for (size_t i = 0; i < hits.count; ++i) {
        const struct Picture *option = &sheet.items[hits.index[i]];
        printf("%d: %s\n", option->id, option->title);
    }
    return FOUND;
}
```

## 3. Search for both titles

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra same-title.c query.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o same-title.exe
.\same-title.exe two-views.csv 'Bay 2'
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra same-title.c query.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o same-title
./same-title two-views.csv 'Bay 2'
```

**PowerShell 7**

```powershell
.\same-title.exe two-views.csv 'North entry'
```

**Ubuntu Bash**

```bash
./same-title two-views.csv 'North entry'
```

![North entry has one match and Bay 2 has two.](../../../assets/illustrations/office-video/pick-title.png)

Expect `Choose by ID` with 5 and 15 for Bay 2. North entry should give you 7. The two searches both found pictures. Neither program call knows which photograph shows the loading area. Ask the photographer for the number before selecting one.

Try `'Bay 3'`. Expect `No picture has this title`. Now change 15 to 5 in a separate practice copy. Why does the file fail before the search? [Check the duplicate number rule](36-csv-load.md).

[Previous](46-result.md) · [Next · How do I keep the right picture selected?](48-remember-id.md) · [Course contents](index.md)

[Read the office conversation for episode 163](../../../videos/scripts/meet-umicom/163-two-matches.md) · [Picture record reference](../../../wiki/picture-records.md)
