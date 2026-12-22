/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/unchanged-book.c
 *
 * PURPOSE:
 *   Compare fields, order, count and capacity after three refused requests.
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
#include <string.h>

static int unchanged(const struct Sheet *source, const struct Album *book,
                     size_t places)
{
    if (source->count != book->count || book->capacity != places) return 0;
    for (size_t i = 0; i < source->count; ++i) {
        const struct Picture *a = &source->items[i];
        const struct Picture *b = &book->items[i];
        if (a->id != b->id || strcmp(a->title, b->title) != 0) return 0;
    }
    return 1;
}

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
    size_t places = book.capacity;
    struct Picture ramp = {21, "Side ramp"};
    int failures = 0;
    if (insert_photo(&book, 0, source.items[source.count - 1]) != REPEATED ||
        !unchanged(&source, &book, places)) ++failures;
    if (insert_photo(&book, book.count + 1, ramp) != BAD_POSITION ||
        !unchanged(&source, &book, places)) ++failures;
    if (reserve_places(&book, 1000) ||
        !unchanged(&source, &book, places)) ++failures;
    printf("3 refusals, %d failures\n", failures);
    release_album(&book);
    return failures != 0;
}
