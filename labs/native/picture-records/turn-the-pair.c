/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/turn-the-pair.c
 *
 * PURPOSE:
 *   Check that reordering affects the ordered comparison alone.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "album-file.h"
#include "check-labels.h"
#include <stdio.h>

int main(void)
{
    struct Album first = {0}, second = {0};
    const struct Picture pair[] = {{30, "Lift"}, {44, "Lift lobby"}};
    for (size_t i = 0; i < 2; ++i) {
        if (insert_photo(&first, first.count, pair[i]) != ADDED ||
            insert_photo(&second, 0, pair[i]) != ADDED) {
            puts("Could not prepare pair");
            release_album(&first);
            release_album(&second);
            return 1;
        }
    }
    int contents = labels_agree(check_labels(&first, &second));
    int ordered = same_album(&first, &second);
    printf("Labels agree %d  Same order %d\n", contents, ordered);
    release_album(&first);
    release_album(&second);
    int ok = contents && !ordered;
    puts(ok ? "PASS  Only order changed" : "FAIL  Check the pair");
    return ok ? 0 : 1;
}
