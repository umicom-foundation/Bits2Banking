/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/plan-space.c
 *
 * PURPOSE:
 *   Trace the capacity change when a new record arrives at a full array.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

int main(void)
{
    size_t used = 4, places = 4;
    for (int arrival = 1; arrival <= 3; ++arrival) {
        if (used == places) {
            places *= 2;
            printf("Request %zu places\n", places);
        }
        ++used;
        printf("Used %zu, spare %zu\n", used, places - used);
    }
    return 0;
}
