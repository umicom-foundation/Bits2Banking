/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/read-the-note.c
 *
 * PURPOSE:
 *   Choose a caption file at the command line and display the checked records.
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
        puts("Give one caption filename");
        return 1;
    }
    struct Album note = {0};
    size_t line;
    enum AlbumRead result = load_album(argv[1], &note, &line);
    if (result != READ_OK) {
        if (line) printf("Line %zu  ", line);
        puts(album_message(result));
        return 1;
    }
    for (size_t i = 0; i < note.count; ++i) {
        const struct Picture *p = &note.items[i];
        printf("%zu  %d  %s\n", i + 1, p->id, p->title);
    }
    release_album(&note);
    return 0;
}
