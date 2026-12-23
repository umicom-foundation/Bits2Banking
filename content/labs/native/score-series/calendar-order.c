/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/calendar-order.c
 *
 * PURPOSE:
 *   Show why dates need padded fields for a text comparison.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>
#include <string.h>

int main(void)
{
    printf("7 before 12: %d\n", strcmp("2024-7-4", "2024-12-31") < 0);
    printf("07 before 12: %d\n", strcmp("2024-07-04", "2024-12-31") < 0);
    return 0;
}
