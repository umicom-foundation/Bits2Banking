/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/resize-copy.c
 *
 * PURPOSE:
 *   Grow a separately allocated copy through a temporary pointer and preserve its original records.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "csv-sheet.h"
#include <stdint.h>
#include <stdlib.h>

int main(void)
{
    struct Sheet book;
    if (load_csv_sheet("walk.csv", &book) != 0) return 1;
    if (find_id(&book, 21)) return 1;

    size_t used = book.count;
    struct Picture *copy;
    if (used == 0 || used + 1 > SIZE_MAX / sizeof *copy) return 1;
    copy = malloc(used * sizeof *copy);
    if (!copy) return 1;
    for (size_t i = 0; i < used; ++i) copy[i] = book.items[i];

    struct Picture *larger = realloc(copy, (used + 1) * sizeof *copy);
    if (!larger) {
        printf("Still have %s\n", copy[0].title);
        free(copy);
        return 1;
    }
    copy = larger;
    copy[used] = (struct Picture){21, "Side ramp"};
    ++used;
    printf("First %s, last %s\n", copy[0].title, copy[used - 1].title);
    free(copy);
    return 0;
}
