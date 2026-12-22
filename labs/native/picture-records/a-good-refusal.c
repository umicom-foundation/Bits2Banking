/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/a-good-refusal.c
 *
 * PURPOSE:
 *   Distinguish the answer being checked from the result of the test.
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
    struct Differences incomplete = {.missing = 1};
    int expected = 0;
    int actual = labels_agree(incomplete);
    printf("Labels agree? %s\n", actual ? "Yes" : "No");
    if (actual != expected) {
        printf("FAIL  Expected %d  Received %d\n", expected, actual);
        return 1;
    }
    puts("PASS  Missing picture refused");
    return 0;
}
