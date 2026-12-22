/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/last_in.c
 *
 * PURPOSE:
 *   Remove the newest value from a stack.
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
    int stack[] = {1, 2, 3};
    size_t count = 3;
    while (count > 0) {
        --count;
        printf("%d\n", stack[count]);
    }
    return 0;
}
