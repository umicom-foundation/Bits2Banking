/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/computer-to-c-x86-64/show_count.c
 *
 * PURPOSE:
 *   Call the function in a separate translation unit and display its result.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

unsigned next_count(unsigned value);

int main(void)
{
    return printf("%u\n", next_count(41u)) < 0 ? 1 : 0;
}

