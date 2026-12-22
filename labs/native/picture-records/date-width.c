/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/date-width.c
 *
 * PURPOSE:
 *   Use a minimum field width and zero padding with printf.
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
    int year = 2024, month = 4, day = 3;
    printf("Plain   [%d]\n", month);
    printf("Space   [%2d]\n", month);
    printf("Zero    [%02d]\n", month);
    printf("Taken   %04d-%02d-%02d\n", year, month, day);
    printf("Month   %d\n", month);
    return 0;
}
