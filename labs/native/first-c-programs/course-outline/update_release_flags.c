/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/update_release_flags.c
 *
 * PURPOSE:
 *   Use addresses, unsigned bit masks and compound operators to pack and read fields.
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
    const unsigned completed = 3u;
    const unsigned source = 2u;
    const unsigned review = 1u << 3;
    unsigned status = 0u;
    unsigned *stored = &status;

    /* The pointer updates the same status value that the report displays. */
    *stored |= completed & 7u;
    *stored |= (source & 3u) << 4;
    *stored |= review;
    printf("Before review: 0x%02X\n", status);
    *stored &= ~review;
    printf("After review: 0x%02X\n", status);

    const unsigned report_source = (status >> 4) & 3u;
    printf("Completed: %u   Source: %u\n", status & 7u, report_source);
    return 0;
}
