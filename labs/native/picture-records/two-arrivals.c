/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/two-arrivals.c
 *
 * PURPOSE:
 *   Reject a whole submission if one new number conflicts with the open guide.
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

int main(int argc, char *argv[])
{
    struct Album guide = {0}, pair = {0};
    size_t line;
    if (argc != 2) {
        puts("Supply the extra list");
        return 1;
    }
    if (load_album("five-views.csv", &guide, &line) != READ_OK) return 1;
    if (load_album(argv[1], &pair, &line) != READ_OK) {
        release_album(&guide);
        return 1;
    }
    int problem;
    enum Addition reply = add_group(&guide, &pair, &problem);
    if (reply == REPEATED) printf("Repeated number %d\n", problem);
    else if (reply != ADDED) puts("Cannot prepare the pair");
    printf("Pages %zu\n", guide.count);
    puts(album_find(&guide, 24) ? "Desk included" : "Desk absent");
    release_album(&pair);
    release_album(&guide);
    return reply != ADDED;
}
