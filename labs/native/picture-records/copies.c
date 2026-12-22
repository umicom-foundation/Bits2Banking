/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/copies.c
 *
 * PURPOSE:
 *   Store a complete record before reusing the input buffer.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "record.h"
#include <stdio.h>

int main(void)
{
    const char *rows[] = {"5: Bay 2", "7: North entry", "8: East door"};
    struct Picture saved[3];
    struct Picture current;
    for (size_t i = 0; i < 3; ++i) {
        if (parse_record(rows[i], &current) != VALID) {
            puts("Check the example data");
            return 1;
        }
        saved[i] = current;
    }
    for (size_t i = 0; i < 3; ++i) {
        printf("%d: %s\n", saved[i].id, saved[i].title);
    }
    return 0;
}
