/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/check-the-words.c
 *
 * PURPOSE:
 *   Detect both a missing number and a shortened caption, regardless of order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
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
    size_t differences = 0;
    for (size_t i = 0; i < note.count; ++i) {
        const struct Picture *wanted = &note.items[i];
        const struct Picture *got = album_find(&reply, wanted->id);
        if (!got) {
            printf("Missing %d\n", wanted->id);
            ++differences;
        } else if (strcmp(wanted->title, got->title) != 0) {
            printf("Photo %d  Expected [%s]  Received [%s]\n",
                   wanted->id, wanted->title, got->title);
            ++differences;
        }
    }
    printf("Approved rows needing attention %zu\n", differences);
    release_album(&reply);
    release_album(&note);
    return differences ? 1 : 0;
}
