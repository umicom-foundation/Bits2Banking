/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/find-after-move.c
 *
 * PURPOSE:
 *   Compare the old and new positions of the same complete order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "reference.h"

int main(void)
{
    const struct Register list = {
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//         .entries = {{"R-0042", {"Sam Lee", 1}},
        .entries = {{"R-0042", {"Set One", 1}},
//                     {"R-0780", {"Dana", 2}},
                    {"R-0780", {"Data", 2}},
//                     {"R-0137", {"Sam Lee", 3}}},
                    {"R-0137", {"Set One", 3}}},
        .used = 3
    };
    struct Register next = list;
    next.entries[0] = list.entries[2];
    next.entries[2] = list.entries[0];
    const char *wanted = "R-0137";
    size_t before, after;
    if (locate_entry(&list, wanted, &before) != UNIQUE_ENTRY ||
        locate_entry(&next, wanted, &after) != UNIQUE_ENTRY) {
        return 1;
    }
    printf("Before: row %zu, copies %d\n", before, list.entries[before].order.copies);
    printf("After:  row %zu, copies %d\n", after, next.entries[after].order.copies);
    printf("Old position now holds %s\n", next.entries[before].reference);
    return 0;
}
