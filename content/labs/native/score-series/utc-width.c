/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/utc-width.c
 *
 * PURPOSE:
 *   Detect truncation by comparing the required length with the capacity.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

int main(void)
{
    char complete[13];
    const char *format = "%+d %02d:%02d UTC";
    int n = snprintf(NULL, 0, format, 1, 0, 39);
    if (n < 0)
        return 1;
    printf("Required %d\n", n);
    printf("Fits in 12 bytes %d\n", (size_t)n < 12);
    n = snprintf(complete, sizeof complete, format, 1, 0, 39);
    if (n < 0 || (size_t)n >= sizeof complete)
        return 1;
    puts(complete);
    return 0;
}
