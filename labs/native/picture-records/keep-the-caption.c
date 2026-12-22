/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/keep-the-caption.c
 *
 * PURPOSE:
 *   Copy the result before releasing the album.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "album-file.h"
#include "photo-mark.h"
#include <stdio.h>

int main(void)
{
    struct Album book = {0};
    size_t line;
    enum AlbumRead status = load_album("revised.csv", &book, &line);
    if (status != READ_OK) {
        puts(album_message(status));
        return 1;
    }
    struct PhotoMark note;
    int found = locate_print(&book, 44, &note);
    release_album(&book);

    if (!found) {
        puts("No picture");
        return 1;
    }
    printf("Photo %d  Page %zu  %s\n",
           note.photo.id, note.page, note.photo.title);
    return 0;
}
