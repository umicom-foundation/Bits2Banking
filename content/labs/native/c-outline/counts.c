/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-outline/counts.c
 *
 * PURPOSE:
 *   Separate a shared record count from two counters inside the reporting function.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "report_count.h"
#include <stdio.h>

unsigned records = 0;

void record_one(void)
{
    auto unsigned local = 0;
    static unsigned calls = 0;
    ++local;
    ++calls;
    ++records;
    printf("Local %u, calls %u\n", local, calls);
}
