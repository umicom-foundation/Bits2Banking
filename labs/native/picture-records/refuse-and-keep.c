/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/refuse-and-keep.c
 *
 * PURPOSE:
 *   Check the reason, file line and preserved records in a single exercise.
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
    struct Album original = {0}, active = {0};
    size_t line;
    if (load_album("approved-prints.csv", &original, &line) != READ_OK ||
        load_album("approved-prints.csv", &active, &line) != READ_OK) {
        puts("Check approved-prints.csv");
        release_album(&original);
        release_album(&active);
        return 1;
    }

    enum AlbumRead result = load_album("repeated-photo.csv", &active, &line);
    int kept = same_album(&original, &active);
    printf("%s  Line %zu  Unchanged %d\n", album_message(result), line, kept);
    int ok = result == DUPLICATE_PHOTO && line == 4 && kept;
    release_album(&original);
    release_album(&active);
    puts(ok ? "PASS  Refused and kept" : "FAIL  Check the replacement");
    return ok ? 0 : 1;
}
