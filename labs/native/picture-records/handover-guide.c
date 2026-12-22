/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/handover-guide.c
 *
 * PURPOSE:
 *   Combine two lists, create a separate CSV and reopen it to check the order, numbers and captions.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "album-copy.h"
#include "album-file.h"
#include <stdio.h>

static int prepare(const char *extra, const char *path,
                   struct Album *guide, struct Album *pair, struct Album *proof)
{
    size_t line;
    if (load_album("five-views.csv", guide, &line) != READ_OK ||
        load_album(extra, pair, &line) != READ_OK) {
        puts("Check input files");
        return 0;
    }
    int problem;
    enum Addition result = add_group(guide, pair, &problem);
    if (result != ADDED) {
        if (result == REPEATED) printf("Repeated number %d\n", problem);
        else puts("Cannot prepare guide");
        return 0;
    }
    enum AlbumWrite saved = write_album(path, guide);
    if (saved == NO_COPY) {
        puts("Cannot create a new copy");
        return 0;
    }
    if (saved != WROTE_COPY || load_album(path, proof, &line) != READ_OK ||
        !same_album(guide, proof)) {
        puts("Keep this copy aside");
        return 0;
    }
    printf("Checked %zu pictures\n", proof->count);
    for (size_t i = 0; i < proof->count; ++i)
        printf("%d  %s\n", proof->items[i].id, proof->items[i].title);
    return 1;
}

int main(int argc, char *argv[])
{
    if (argc != 3) {
        puts("Supply extra CSV and an unused output name");
        return 1;
    }
    struct Album guide = {0}, pair = {0}, proof = {0};
    int ok = prepare(argv[1], argv[2], &guide, &pair, &proof);
    release_album(&proof);
    release_album(&pair);
    release_album(&guide);
    return !ok;
}
