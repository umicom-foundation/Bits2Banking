/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/larger-proof.c
 *
 * PURPOSE:
 *   Copy a full sheet into a second fixed array with a single spare place and append the waiting photograph.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "csv-sheet.h"

int main(void)
{
    struct Sheet book;
    if (load_csv_sheet("walk.csv", &book) != 0) return 1;
    struct Picture proof[PLACES + 1];
    struct Picture extra = {21, "Side ramp"};
    if (find_id(&book, extra.id)) return 1;

    size_t used = 0;
    while (used < book.count) {
        proof[used] = book.items[used];
        ++used;
    }
    /* The reader accepts at most PLACES, so one slot is still free. */
    proof[used] = extra;
    ++used;
    printf("Original %zu, proof %zu\n", book.count, used);
    for (size_t i = 0; i < used; ++i)
        printf("%d  %s\n", proof[i].id, proof[i].title);
    return 0;
}
