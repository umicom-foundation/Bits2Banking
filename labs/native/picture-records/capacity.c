/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/capacity.c
 *
 * PURPOSE:
 *   Separate the number of accepted records from the number of lines read.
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
    const char *rows[] = {"5: Bay 2", "7: ", "8: East door", "12: South gate"};
    struct Picture kept[2];
    size_t used = 0;
    size_t capacity = sizeof kept / sizeof kept[0];

    for (size_t i = 0; i < 4; ++i) {
        struct Picture next;
        if (parse_record(rows[i], &next) != VALID) {
            printf("Line %zu: invalid\n", i + 1);
        } else if (used == capacity) {
            printf("Line %zu: full\n", i + 1);
        } else {
            kept[used++] = next;
        }
    }
    for (size_t i = 0; i < used; ++i) {
        printf("Kept %d\n", kept[i].id);
    }
    return 0;
}
