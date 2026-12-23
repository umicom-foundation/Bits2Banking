/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/first-jump.c
 *
 * PURPOSE:
 *   Distinguish a missing selection from the first line of the program.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "jump-list.h"
#include <stdio.h>

int main(void)
{
    struct history h = {0};
    printf("Empty: %zu\n", selected(&h));
    int back = go_back(&h);
    printf("Back on empty: %d\n", back);
    jump_to(&h, 13, 1);
    printf("First: %zu\n", selected(&h));
    return back || selected(&h) != 1;
}
