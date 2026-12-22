/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/empty-guide.c
 *
 * PURPOSE:
 *   Check that empty, one-picture and all-equal indexes give usable boundaries.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "caption-range.h"
#include <stdio.h>

static int check(const struct Slip *list, size_t n)
{
    struct Matches hit = caption_range(list, n, "Lift");
    int ok = hit.first == 0 && hit.stop == n;
    printf("Count %zu  [%zu, %zu)  %s\n", n, hit.first,
           hit.stop, ok ? "OK" : "CHECK");
    return ok;
}

int main(void)
{
    const struct Picture photos[] = {
        {30, "Lift"}, {17, "Lift"}, {42, "Lift"}, {6, "Lift"}
    };
    struct Slip list[4];
    int empty = check(NULL, 0);
    if (!make_index(photos, 1, list, 4)) return 1;
    int one = check(list, 1);
    if (!make_index(photos, 4, list, 4)) return 1;
    int all = check(list, 4);
    return !(empty && one && all);
}
