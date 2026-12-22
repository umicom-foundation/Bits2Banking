/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/missing-position.c
 *
 * PURPOSE:
 *   Check the exact position of an empty group on a sorted index.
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

int main(void)
{
    const struct Picture photos[] = {
        {12, "West door"}, {30, "Lift"}, {8, "East entry"}, {17, "Lift"}
    };
    struct Slip list[4];
    if (!make_index(photos, 4, list, 4)) return 1;
    const char *requests[] = {"Arch", "Ramp", "Yard"};
    const size_t expected[] = {0, 3, 4};
    int failed = 0;
    for (size_t i = 0; i < 3; ++i) {
        struct Matches hit = caption_range(list, 4, requests[i]);
        int ok = hit.first == expected[i] && hit.stop == expected[i];
        printf("%s  %zu to %zu  %s\n", requests[i], hit.first,
               hit.stop, ok ? "OK" : "CHECK");
        if (!ok) failed = 1;
    }
    return failed;
}
