/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/extra-prints.c
 *
 * PURPOSE:
 *   Reverse the search to identify extra photographs.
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

int main(int argc, char **argv)
{
    if (argc != 2) {
        puts("Give the printer's filename");
        return 1;
    }
    struct Album note = {0}, reply = {0};
    size_t line;
    enum AlbumRead status = load_album("approved-prints.csv", &note, &line);
    if (status != READ_OK) {
        puts(album_message(status));
        return 1;
    }
    status = load_album(argv[1], &reply, &line);
    if (status != READ_OK) {
        puts(album_message(status));
        release_album(&note);
        return 1;
    }
    size_t extra = 0;
    for (size_t i = 0; i < reply.count; ++i) {
        const struct Picture *candidate = &reply.items[i];
        if (!album_find(&note, candidate->id)) {
            printf("Extra %d  %s\n", candidate->id, candidate->title);
            ++extra;
        }
    }
    printf("Extra pictures %zu\n", extra);
    release_album(&reply);
    release_album(&note);
    return extra ? 1 : 0;
}
