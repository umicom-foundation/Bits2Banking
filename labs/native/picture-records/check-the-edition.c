/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/check-the-edition.c
 *
 * PURPOSE:
 *   Find missing photographs without adding visits or changing the saved list.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "album-file.h"
#include "shelf-file.h"
#include "photo-mark.h"
#include <stdio.h>

int main(void)
{
    struct Album book = {0};
    struct Shelf s = {0};
    size_t line;
    if (load_shelf("front-desk.txt", &s).result != SHELF_OK) return 1;
    if (load_album("pocket-guide.csv", &book, &line) != READ_OK) return 1;
    for (size_t i = 0; i < s.count; ++i) {
        struct PhotoMark hit;
        printf("%s  ", s.card[i].name);
        if (locate_print(&book, s.card[i].photo, &hit))
            printf("Page %zu\n", hit.page);
        else
            puts("Missing");
    }
    release_album(&book);
    return 0;
}
