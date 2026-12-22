/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/days-since-january.c
 *
 * PURPOSE:
 *   Add the lengths of the finished months before adding the day of the current month.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "photo-date.h"
#include <stdio.h>

int main(void)
{
    struct PhotoDate first = {2024, 3, 4};
    struct PhotoDate last = {2024, 4, 3};
    if (first.year != last.year) {
        puts("Use one year");
        return 1;
    }
    int start = day_in_year(first);
    int finish = day_in_year(last);
    printf("March 4  Day %d\n", start);
    printf("April 3  Day %d\n", finish);
    printf("Days apart %d\n", finish - start);
    return 0;
}
