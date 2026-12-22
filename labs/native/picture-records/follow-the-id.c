/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/follow-the-id.c
 *
 * PURPOSE:
 *   Look across a complete guide by picture ID when a caption search no longer finds it.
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

static int locate(const char *path, int id)
{
    struct Album book = {0};
    size_t line;
    enum AlbumRead result = load_album(path, &book, &line);
    if (result != READ_OK) {
        puts(album_message(result));
        return 0;
    }
    const struct Picture *photo = album_find(&book, id);
    if (photo) printf("%s  %d  %s\n", path, id, photo->title);
    else printf("%s  %d  absent\n", path, id);
    release_album(&book);
    return 1;
}

int main(void)
{
    int id = 17;
    int first = locate("reception.csv", id);
    int second = locate("revised.csv", id);
    return !(first && second);
}
