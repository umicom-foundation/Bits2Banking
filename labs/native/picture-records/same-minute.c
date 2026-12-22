/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/same-minute.c
 *
 * PURPOSE:
 *   Distinguish a shared minute label from proof that two events were simultaneous.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "camera-time.h"
#include <stdio.h>

static void order(const char *first, const char *second)
{
    int a, b;
    if (read_clock(first, &a) != CLOCK_OK ||
        read_clock(second, &b) != CLOCK_OK) {
        puts("Check the labels");
        return;
    }
    if (a < b) puts("First label earlier");
    else if (b < a) puts("Second label earlier");
    else puts("Same minute. Order unknown.");
}

int main(void)
{
    order("09:58", "10:03");
    order("10:03", "09:58");
    order("10:03", "10:03");
    return 0;
}
