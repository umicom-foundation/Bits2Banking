/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/keep-open.c
 *
 * PURPOSE:
 *   Load a replacement into a temporary album and preserve the displayed records if any row fails.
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
    struct Album open_book = {0};
    size_t line;
    if (load_album("five-views.csv", &open_book, &line) != READ_OK)
        return 1;

    enum AlbumRead reply = load_album("repeat-last.csv", &open_book, &line);
    if (line) printf("Line %zu: ", line);
    puts(album_message(reply));
    printf("Open: %zu pictures\n", open_book.count);
    printf("Last: %d  %s\n", open_book.items[open_book.count - 1].id,
           open_book.items[open_book.count - 1].title);
    release_album(&open_book);
    return reply != DUPLICATE_PHOTO;
}
