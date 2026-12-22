/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/borrow-again.c
 *
 * PURPOSE:
 *   Save a picture number and repeat the lookup after an operation that may move the storage.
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
    const struct Picture *chosen = album_find(&book, 17);
    if (!chosen) {
        release_album(&book);
        return 1;
    }
    int saved_id = chosen->id;
    printf("Selected %s\n", chosen->title);

    /* The insertion can replace the block. Search again by value. */
    struct Picture ramp = {21, "Side ramp"};
    if (insert_photo(&book, 3, ramp) != ADDED) {
        release_album(&book);
        return 1;
    }
    const struct Picture *again = album_find(&book, saved_id);
    if (!again) {
        release_album(&book);
        return 1;
    }
    printf("Index 3 is now %s\n", book.items[3].title);
    printf("Still selected %d: %s\n", again->id, again->title);
    release_album(&book);
    return 0;
}
