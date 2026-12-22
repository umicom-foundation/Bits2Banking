/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/read-the-refusal.c
 *
 * PURPOSE:
 *   Read the result of a file check and give the editor a useful line number.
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
    const char *name = "repeat-id.csv";
    struct Album proof = {0};
    size_t line;
    enum AlbumRead result = load_album(name, &proof, &line);
    printf("%s  %s\n", name, album_message(result));
    if (line != 0) printf("Line %zu\n", line);
    release_album(&proof);
    return result != READ_OK;
}
