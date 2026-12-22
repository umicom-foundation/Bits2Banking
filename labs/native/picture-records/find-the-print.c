/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/find-the-print.c
 *
 * PURPOSE:
 *   Look up the saved ID, check for an absent result and read the current caption before closing the guide.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "album-file.h"
#include <stdio.h>

int main(void)
{
    struct Album book = {0};
    size_t line;
    if (load_album("revised.csv", &book, &line) != READ_OK) {
        puts("Check the revised file");
        return 1;
    }
    int saved = 17;
    const struct Picture *found = album_find(&book, saved);
    if (found)
        printf("Photo %d  %s\n", found->id, found->title);
    else
        puts("No such photo in this edition");
    release_album(&book);
    return 0;
}
