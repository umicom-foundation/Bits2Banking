/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/grow_table.c
 *
 * PURPOSE:
 *   Grow a table with realloc while keeping the original allocation on failure.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    unsigned *times = malloc(2U * sizeof *times);
    if (times == NULL) {
        fputs("Could not allocate the original table.\n", stderr);
        return EXIT_FAILURE;
    }
    times[0] = 12U;
    times[1] = 18U;

    const size_t needed = 3U;
    if (needed > SIZE_MAX / sizeof *times) {
        free(times);
        fputs("The requested table is too large.\n", stderr);
        return EXIT_FAILURE;
    }

    unsigned *grown = realloc(times, needed * sizeof *times);
    if (grown == NULL) {
        fputs("Could not grow the table. The old table was kept.\n", stderr);
        free(times);
        return EXIT_FAILURE;
    }

    times = grown;
    times[2] = 15U;
    printf("After growth: %u %u %u ms\n", times[0], times[1], times[2]);

    free(times);
    return EXIT_SUCCESS;
}
