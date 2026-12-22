/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/number-or-row.c
 *
 * PURPOSE:
 *   Use a leading hash to distinguish two kinds of number.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "finder-session.h"
#include "album-file.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct SearchDesk room = {0};
    struct Album book = {0};
    size_t line;
    if (load_shelf("visit-names.txt", &room.desk).result != SHELF_OK) return 1;
    if (load_album("revised.csv", &book, &line) != READ_OK) return 1;
    request_photo(&room, &book, ":east");
    request_photo(&room, &book, "2");
    request_photo(&room, &book, "#2");
    request_photo(&room, &book, "44");
    release_album(&book);
    return 0;
}
