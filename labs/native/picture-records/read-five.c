/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/read-five.c
 *
 * PURPOSE:
 *   Load a five-row file into a new album and distinguish a data row from its file line number.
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

int main(int argc, char *argv[])
{
    if (argc != 2) {
        puts("Supply one CSV file");
        return 1;
    }
    struct Album book = {0};
    size_t line;
    enum AlbumRead status = load_album(argv[1], &book, &line);
    if (status != READ_OK) {
        if (line) printf("Line %zu: ", line);
        puts(album_message(status));
        return 1;
    }
    printf("%zu pictures\n", book.count);
    for (size_t i = 0; i < book.count; ++i)
        printf("Line %zu  %s\n", i + 2, book.items[i].title);
    release_album(&book);
    return 0;
}
