/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/topic-pair.c
 *
 * PURPOSE:
 *   Store a lesson number and title in the same structure.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

struct topic { int number; char title[64]; };

int main(void)
{
    struct topic item = {42, "The for Loop"};
    printf("%d. %s\n", item.number, item.title);
    return 0;
}
