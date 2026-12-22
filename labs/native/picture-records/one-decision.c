/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/one-decision.c
 *
 * PURPOSE:
 *   Compare a prediction with the value returned by a C function.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "check-labels.h"
#include <stdio.h>

int main(void)
{
    struct Differences clean = {0, 0, 0};
    int expected = 1;
    int actual = labels_agree(clean);
    if (actual != expected) {
        printf("FAIL  Expected %d  Received %d\n", expected, actual);
        return 1;
    }
    puts("PASS  No differences");
    return 0;
}
