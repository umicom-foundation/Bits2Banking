/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/envelope-date.c
 *
 * PURPOSE:
 *   Write a calendar date so the next reader knows which number is the month.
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
    const char *caption = "East entry";
    const char *taken = "2024-04-03";
    puts(caption);
    puts(taken);
    return 0;
}
