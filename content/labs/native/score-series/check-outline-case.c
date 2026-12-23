/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/check-outline-case.c
 *
 * PURPOSE:
 *   Require the comparison to detect a changed letter in a known course title.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "outline-column.h"
#include <stdio.h>

int main(void)
{
    size_t col = changed_column("43. Nested loops", "43. Nested Loops");
    int found = col != 0;
    printf("Difference found %d\n", found);
    puts(found ? "pass" : "FAIL");
    return !found;
}
