/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/check-captions.c
 *
 * PURPOSE:
 *   Compare the ordered page and picture IDs from a search with a separate pass through the guide.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "csv-sheet.h"
#include "caption-range.h"
#include <string.h>

static int agrees(const struct Sheet *book, const struct Slip *list,
                  const char *wanted)
{
    struct Matches group = caption_range(list, book->count, wanted);
    if (group.first > group.stop || group.stop > book->count) return 0;
    size_t next = group.first;
    for (size_t i = 0; i < book->count; ++i) {
        if (strcmp(book->items[i].title, wanted) != 0) continue;
        if (next == group.stop || list[next].page != i + 1 ||
            list[next].picture.id != book->items[i].id) return 0;
        ++next;
    }
    return next == group.stop;
}

int main(void)
{
    struct Sheet book;
    struct Slip list[PLACES];
    if (load_csv_sheet("two-lifts.csv", &book) != 0) return 1;
    if (!make_index(book.items, book.count, list, PLACES)) return 1;
    const char *queries[] = {"Arch", "East entry", "Lift", "Ramp",
                             "West door", "Yard"};
    int failed = 0;
    for (size_t i = 0; i < sizeof queries / sizeof queries[0]; ++i) {
        int ok = agrees(&book, list, queries[i]);
        printf("%s  %s\n", queries[i], ok ? "OK" : "CHECK");
        if (!ok) failed = 1;
    }
    return failed;
}
