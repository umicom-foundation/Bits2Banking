/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/check-the-set.c
 *
 * PURPOSE:
 *   Collect missing photo numbers before deciding whether to print.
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
    int wanted[] = {8, 44, 30, 99};
    size_t count = sizeof wanted / sizeof wanted[0];
    struct Album book = {0};
    size_t line;
    enum AlbumRead status = load_album("revised.csv", &book, &line);
    if (status != READ_OK) {
        puts(album_message(status));
        return 1;
    }
    size_t missing = 0;
    for (size_t i = 0; i < count; ++i) {
        if (!album_find(&book, wanted[i])) {
            printf("Missing photo %d\n", wanted[i]);
            ++missing;
        }
    }
    release_album(&book);
    printf("Found %zu of %zu\n", count - missing, count);
    return missing ? 1 : 0;
}
