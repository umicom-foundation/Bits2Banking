/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/full-shelf.c
 *
 * PURPOSE:
 *   Show that the fourth card fits and the fifth leaves the list intact.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "named-marks.h"
#include <stdio.h>

int main(void)
{
    struct Shelf shelf = {0};
    const struct NamedMark requests[] = {
        {"arrival", 12}, {"window", 17}, {"ramp", 21},
        {"east", 8}, {"lobby", 44}, {"arrival", 30}
    };
    for (size_t i = 0; i < sizeof requests / sizeof requests[0]; ++i) {
        enum Change r = add_mark(&shelf, requests[i].name, requests[i].photo);
        printf("%s  %s  %zu\n", requests[i].name, change_message(r), shelf.count);
    }
    for (size_t i = 0; i < shelf.count; ++i)
        printf("%s=%d\n", shelf.card[i].name, shelf.card[i].photo);
    return 0;
}
