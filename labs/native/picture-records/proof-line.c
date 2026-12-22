/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/proof-line.c
 *
 * PURPOSE:
 *   Print a short record containing both times, the camera and the original line number.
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
    int desk = 600;
    char camera = 'B';
    int original = 597;
    size_t line = 3;
    printf("%02d:%02d %c %02d:%02d %zu\n",
           desk / 60, desk % 60, camera,
           original / 60, original % 60, line);
    return 0;
}
