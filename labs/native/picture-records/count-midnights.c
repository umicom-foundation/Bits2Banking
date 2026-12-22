/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/count-midnights.c
 *
 * PURPOSE:
 *   Distinguish a difference in calendar days from a count that includes both dates.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static void in_april(int first, int last)
{
    if (first < 1 || last > 30 || first > last) {
        puts("Check April dates");
        return;
    }
    int changes = last - first;
    printf("%d to %d  Changes %d  Dates %d\n", first, last, changes, changes + 1);
}

int main(void)
{
    in_april(3, 3);
    in_april(3, 4);
    in_april(3, 30);
    return 0;
}
