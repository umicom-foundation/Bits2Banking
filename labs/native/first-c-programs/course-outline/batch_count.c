/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/batch_count.c
 *
 * PURPOSE:
 *   Use integer division and a remainder to size a batch of local checks.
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
    unsigned checks = 17U;
    unsigned capacity = 5U;
    unsigned complete_batches = checks / capacity;
    unsigned remainder = checks % capacity;
    unsigned batches = complete_batches + (remainder != 0U ? 1U : 0U);

    printf("Full batches: %u\n", complete_batches);
    printf("Checks left over: %u\n", remainder);
    printf("Batches needed: %u\n", batches);
    return 0;
}
