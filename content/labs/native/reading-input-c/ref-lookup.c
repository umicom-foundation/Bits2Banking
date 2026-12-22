/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/ref-lookup.c
 *
 * PURPOSE:
 *   Resolve an exact reference to the position of one matching request.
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
    size_t row;
    if (locate_entry(&list, "R-0137", &row) != UNIQUE_ENTRY) {
        puts("Check the reference.");
        return 1;
    }
    const struct Entry *entry = &list.entries[row];
    printf("Row %zu: %s\n", row, entry->reference);
    printf("%s, copies %d\n", entry->order.name, entry->order.copies);
    return 0;
}
