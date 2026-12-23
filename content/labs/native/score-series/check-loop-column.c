/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/check-loop-column.c
 *
 * PURPOSE:
 *   Check the exact position of the changed letter instead of accepting any difference.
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
    size_t expected = 12;
    size_t actual = changed_column("43. Nested loops", "43. Nested Loops");
    printf("Expected %zu  Actual %zu\n", expected, actual);
    return actual != expected;
}
