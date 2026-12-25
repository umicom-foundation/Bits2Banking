/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-outline/report.c
 *
 * PURPOSE:
 *   Read a C program one statement at a time.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

/* Report the number of values used in the mean. */
int main(void)
{
    int count = 3;
    // Include one more measurement.
    count = count + 1;
    printf("Measurements: %d\n", count);
    return 0;
}
