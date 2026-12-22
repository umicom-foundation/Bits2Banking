/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/pair-the-pages.c
 *
 * PURPOSE:
 *   Use two positions to compare the old and new page for each picture under a heading.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "proof-walk.h"
#include <stdio.h>

int main(void)
{
    const struct Pages old = {
        .item = {{17, 4}, {30, 2}, {42, 5}}, .count = 3
    };
    const struct Pages next = {
        .item = {{30, 2}, {42, 4}, {68, 10}}, .count = 3
    };
    struct Walk position = {0};
    struct Change row;
    puts("ID  Old  New");
    while (next_change(&old, &next, &position, &row)) {
        printf("%2d  %3zu  %3zu\n", row.id, row.old_page, row.new_page);
    }
    return 0;
}
