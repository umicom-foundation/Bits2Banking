/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/read-a-mark.c
 *
 * PURPOSE:
 *   Copy a picture record and its page into a structure before releasing an album.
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

struct Bookmark {
    size_t page;
    struct Picture photo;
};

int main(void)
{
    struct Album book = {0};
    size_t line;
    enum AlbumRead status = load_album("reception.csv", &book, &line);
    if (status != READ_OK) {
        puts(album_message(status));
        return 1;
    }
    size_t page = 4;
    if (page == 0 || page > book.count) {
        release_album(&book);
        return 1;
    }
    struct Bookmark saved = {page, book.items[page - 1]};
    release_album(&book);
    printf("Page %zu  ID %d  %s\n", saved.page,
           saved.photo.id, saved.photo.title);
    return 0;
}
