/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/compare-slips.c
 *
 * PURPOSE:
 *   Compare fields in order and distinguish a missing row from a changed one.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "desk.h"

int main(void)
{
    struct Desk first = {
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//         .rows = {{"Islam Ali", 2}, {"Sara", 3}, {"Alison", 1}},
        .rows = {{"Input Arg", 2}, {"Sara", 3}, {"ArgOut", 1}},
        .used = 3
    };
    struct Desk other = first;
    other.rows[2].copies = 2;
    size_t i = 0;
    while (i < first.used && i < other.used) {
        if (strcmp(first.rows[i].name, other.rows[i].name) != 0 ||
            first.rows[i].copies != other.rows[i].copies) {
            printf("Check ticket %zu.\n", i + 1);
            return 0;
        }
        ++i;
    }
    if (first.used != other.used) {
        printf("Only one list has ticket %zu.\n", i + 1);
    } else {
        puts("All requests agree.");
    }
    return 0;
}
