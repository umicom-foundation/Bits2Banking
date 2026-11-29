/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/classroom-stock/count_pencils.c
 *
 * PURPOSE:
 *   Introduce named whole numbers and formatted C output by counting pencils.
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
    const unsigned boxes = 3u;
    const unsigned pencils_per_box = 12u;
    const unsigned pencils = boxes * pencils_per_box;

    if (printf("Pencils: %u\n", pencils) < 0 || fflush(stdout) == EOF) {
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}

