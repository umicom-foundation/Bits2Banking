/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/whole-number.c
 *
 * PURPOSE:
 *   Accept only complete photograph numbers and avoid changing a saved value after a typing mistake.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "mark-number.h"
#include <stdio.h>

int main(void)
{
    const char *requests[] = {"17", "17B", "017", "0", "999", "1000"};
    int saved = 30;
    for (size_t i = 0; i < sizeof requests / sizeof requests[0]; ++i) {
        int ok = mark_number(requests[i], &saved);
        printf("%s  %s  saved %d\n", requests[i],
               ok ? "Accepted" : "Check", saved);
    }
    return 0;
}
