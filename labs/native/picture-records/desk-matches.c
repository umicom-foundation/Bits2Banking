/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/desk-matches.c
 *
 * PURPOSE:
 *   Use a sorted key to recover every original page and its unchanged caption.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "desk-guide.h"
#include <stdio.h>

int main(void)
{
    struct DeskGuide guide = {0};
    struct DeskKey key;
    if (!desk_key("LIFT", &key)) return 1;
    if (!open_guide("reception.csv", &guide)) {
        puts("Check the guide");
        return 1;
    }
    struct Matches hit = caption_range(guide.list, guide.book.count, key.text);
    for (size_t i = hit.first; i < hit.stop; ++i) {
        size_t page = guide.list[i].page;
        const struct Picture *photo = &guide.book.items[page - 1];
        printf("Page %zu  ID %d  %s\n", page, photo->id, photo->title);
    }
    printf("Matches %zu\n", hit.stop - hit.first);
    close_guide(&guide);
    return 0;
}
