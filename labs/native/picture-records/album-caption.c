/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/album-caption.c
 *
 * PURPOSE:
 *   Use the course album functions to add two pictures and look one up.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "album.h"
#include <stdio.h>

int main(void)
{
    struct Album book = {0};
    struct Picture a = {8, "East entry"};
    struct Picture b = {44, "Lift lobby"};
    if (insert_photo(&book, book.count, a) != ADDED ||
        insert_photo(&book, book.count, b) != ADDED) {
        release_album(&book);
        return 1;
    }

    const struct Picture *found = album_find(&book, 44);
    if (found) printf("Photo %d  %s\n", found->id, found->title);
    else puts("No picture");
    release_album(&book);
    return 0;
}
