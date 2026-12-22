/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/visitor-desk-c/counter.c
 *
 * PURPOSE:
 *   Pass three stock counts to the tray module and display each reply.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include "tray.h"

int main(void)
{
    const int counts[] = {0, 3, 4};
    for (size_t i = 0; i < sizeof counts / sizeof counts[0]; ++i) {
        printf("%d: %s\n", counts[i], tray_message(counts[i]));
    }
    return 0;
}
