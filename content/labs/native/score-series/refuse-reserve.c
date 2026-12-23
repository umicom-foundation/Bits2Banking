/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/refuse-reserve.c
 *
 * PURPOSE:
 *   Exercise the list limit before the allocator is called.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "sample-list.h"
#include <stdio.h>

int main(void)
{
    struct list list = {0};
    if (!sample(&list, 4))
        return 1;
    int accepted = reserve(&list, 100);
    printf("Accepted: %d\nCount: %zu\n", accepted, list.count);
    release(&list);
    return accepted;
}
