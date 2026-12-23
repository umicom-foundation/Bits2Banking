/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/back-one.c
 *
 * PURPOSE:
 *   Return from the division to the last selected sum using a cursor.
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
    jump_to(&h, 13, 9);
    jump_to(&h, 13, 10);
    printf("Now: %zu\n", selected(&h));
    if (!go_back(&h))
        return 1;
    printf("Back: %zu\n", selected(&h));
    return 0;
}
