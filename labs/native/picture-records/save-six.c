/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/save-six.c
 *
 * PURPOSE:
 *   Add a sixth picture and write a new CSV file using the existing quoted-field writer.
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
    if (load_album("five-views.csv", &book, &line) != READ_OK) return 1;
    struct Picture desk = {24, "Desk, left"};
    if (insert_photo(&book, book.count, desk) != ADDED) {
        release_album(&book);
        return 1;
    }
    enum AlbumWrite reply = write_album("desk-proof.csv", &book);
    if (reply == WROTE_COPY) printf("Wrote %zu pictures\n", book.count);
    else if (reply == NO_COPY) puts("Cannot create a new copy");
    else puts("Incomplete copy");
    release_album(&book);
    return reply != WROTE_COPY;
}
