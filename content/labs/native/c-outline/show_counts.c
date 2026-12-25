/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-outline/show_counts.c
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

int main(void)
{
    record_one();
    record_one();
    printf("Records %u\n", records);
    return 0;
}
