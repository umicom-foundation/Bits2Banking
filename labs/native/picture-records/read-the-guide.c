/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/read-the-guide.c
 *
 * PURPOSE:
 *   Read a checked CSV file and find one photograph in the completed album.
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
    struct Album guide = {0};
    size_t line;
    enum AlbumRead result = load_album("revised.csv", &guide, &line);
    if (result != READ_OK) {
        if (line) printf("Line %zu  ", line);
        puts(album_message(result));
        return 1;
    }
    printf("Photos %zu\n", guide.count);
    const struct Picture *photo = album_find(&guide, 44);
    if (photo) printf("%d  %s\n", photo->id, photo->title);
    else puts("No picture");
    release_album(&guide);
    return 0;
}
