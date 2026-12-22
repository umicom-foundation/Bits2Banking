/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/insert-before.c
 *
 * PURPOSE:
 *   Insert at an occupied index by shifting the following records one place to the right.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "album.h"
#include "csv-sheet.h"

int main(void)
{
    struct Sheet source;
    struct Album book = {0};
    if (load_csv_sheet("walk.csv", &source) != 0) return 1;
    for (size_t i = 0; i < source.count; ++i) {
        if (insert_photo(&book, book.count, source.items[i]) != ADDED) {
            release_album(&book);
            return 1;
        }
    }
    struct Picture ramp = {21, "Side ramp"};
    if (insert_photo(&book, 3, ramp) != ADDED) {
        release_album(&book);
        return 1;
    }
    for (size_t i = 0; i < book.count; ++i)
        printf("Page %zu  %s\n", i + 1, book.items[i].title);
    release_album(&book);
    return 0;
}
