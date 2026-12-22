/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/last-good-list.c
 *
 * PURPOSE:
 *   Distinguish a preserved previous list from a newly accepted file.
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
    const char *active = "approved-prints.csv";
    enum AlbumRead first = load_album(active, &book, &line);
    if (first != READ_OK) {
        puts(album_message(first));
        return 1;
    }
    const char *next = "repeated-photo.csv";
    enum AlbumRead result = load_album(next, &book, &line);
    if (result == READ_OK) {
        active = next;
    } else {
        printf("Rejected %s\n", next);
        if (line) printf("Line %zu  ", line);
        puts(album_message(result));
    }
    printf("Showing %s  Photos %zu\n", active, book.count);
    release_album(&book);
    return result == READ_OK ? 0 : 1;
}
