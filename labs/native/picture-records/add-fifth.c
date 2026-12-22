/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/add-fifth.c
 *
 * PURPOSE:
 *   Append the four original records and the waiting photograph to a growing album.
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
    printf("Before %zu of %zu\n", book.count, book.capacity);
    struct Picture ramp = {21, "Side ramp"};
    if (insert_photo(&book, book.count, ramp) != ADDED) {
        release_album(&book);
        return 1;
    }
    printf("After %zu of %zu\n", book.count, book.capacity);
    for (size_t i = 0; i < book.count; ++i)
        printf("%d  %s\n", book.items[i].id, book.items[i].title);
    release_album(&book);
    return 0;
}
