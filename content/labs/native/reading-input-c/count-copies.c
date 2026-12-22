/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/count-copies.c
 *
 * PURPOSE:
 *   Trace a running total over three C array elements.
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
    const int copies[] = {2, 3, 1};
    size_t requests = sizeof copies / sizeof copies[0];
    int total = 0;
    for (size_t i = 0; i < requests; ++i) {
        total += copies[i];
        printf("Slip %zu: add %d, total %d\n", i + 1, copies[i], total);
    }
    printf("%zu requests, %d badges\n", requests, total);
    return 0;
}
