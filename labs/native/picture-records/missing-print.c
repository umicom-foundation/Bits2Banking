/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/missing-print.c
 *
 * PURPOSE:
 *   Distinguish a successful search with no match from a guide that could not be read.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "photo-mark.h"
#include "album-file.h"
#include <stdio.h>

static void answer(const char *file, int id)
{
    struct Album book = {0};
    struct PhotoMark mark;
    size_t line;
    enum AlbumRead result = load_album(file, &book, &line);
    printf("%s  ", file);
    if (result != READ_OK) {
        printf("Cannot search  %s\n", album_message(result));
    } else if (locate_print(&book, id, &mark)) {
        printf("Page %zu\n", mark.page);
    } else {
        puts("Not in this edition");
    }
    release_album(&book);
}

int main(void)
{
    answer("revised.csv", 17);
    answer("pocket-guide.csv", 17);
    answer("repeat-id.csv", 17);
    return 0;
}
