/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/classroom-stock/list_supplies.c
 *
 * PURPOSE:
 *   Group a supply name and count in a structure, then visit the array in order.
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

struct Supply {
    const char *name;
    unsigned boxes;
};

int main(void)
{
    const struct Supply supplies[] = {
        {"Pencils", 9u},
        {"Markers", 3u},
        {"Notebooks", 6u}
    };
    const size_t supply_count = sizeof supplies / sizeof supplies[0];
    unsigned total = 0u;

    for (size_t i = 0u; i < supply_count; ++i) {
        total += supplies[i].boxes;
        if (printf("%s: %u\n", supplies[i].name, supplies[i].boxes) < 0) {
            return EXIT_FAILURE;
        }
    }

    if (printf("Total boxes: %u\n", total) < 0 || fflush(stdout) == EOF) {
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}

