/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/allocate_table.c
 *
 * PURPOSE:
 *   Allocate independent measurement and review tables and release both on every path.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    const size_t count = 3U;
    unsigned *times = malloc(count * sizeof *times);
    unsigned *reviewed = calloc(count, sizeof *reviewed);
    if (times == NULL || reviewed == NULL) {
        free(times);
        free(reviewed);
        fputs("Could not allocate the report tables.\n", stderr);
        return EXIT_FAILURE;
    }

    times[0] = 12U;
    times[1] = 18U;
    times[2] = 15U;

    for (size_t index = 0U; index < count; ++index) {
        printf("Check %zu: %u ms, reviewed: %u\n",
               index + 1U, times[index], reviewed[index]);
    }

    free(reviewed);
    free(times);
    return EXIT_SUCCESS;
}
