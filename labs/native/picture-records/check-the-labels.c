/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/check-the-labels.c
 *
 * PURPOSE:
 *   Compare three approved pairs of IDs and titles with the corrected proof returned by the editor.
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
#include <string.h>

int main(void)
{
    const struct Picture expected[] = {
        {8, "East entry"}, {30, "Lift"}, {12, "West door"}
    };
    size_t count = sizeof expected / sizeof expected[0];
    size_t line;
    struct Album proof = {0};
    enum AlbumRead result = load_album("editor-proof.csv", &proof, &line);
    if (result != READ_OK) {
        puts(album_message(result));
        return 1;
    }
    int same = proof.count == count;
    if (!same) puts("Check the number of pictures");
    for (size_t i = 0; same && i < count; ++i) {
        const struct Picture *actual = &proof.items[i];
        same = expected[i].id == actual->id &&
               strcmp(expected[i].title, actual->title) == 0;
        if (!same) printf("Check proof page %zu\n", i + 1);
    }
    if (same) puts("Three labels agree");
    release_album(&proof);
    return !same;
}
