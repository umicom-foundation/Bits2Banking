/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/note-position.c
 *
 * PURPOSE:
 *   Find the position again using the saved reference and demonstrate why a saved row can be misleading.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include "reference.h"

int main(void)
{
    struct Register list = {
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//         .entries = {{"R-0042", {"Sam Lee", 1}},
        .entries = {{"R-0042", {"Set One", 1}},
//                     {"R-0780", {"Dana", 2}},
                    {"R-0780", {"Data", 2}},
//                     {"R-0137", {"Sam Lee", 3}}},
                    {"R-0137", {"Set One", 3}}},
        .used = 3
    };
    struct Entry original = list.entries[2];
    list.entries[2] = list.entries[0];
    list.entries[0] = original;

    printf("Old row now holds %s\n", list.entries[2].reference);
    size_t row;
    if (locate_entry(&list, original.reference, &row) != UNIQUE_ENTRY) {
        puts("Check the slip.");
        return 1;
    }
    printf("Found %s at row %zu\n", original.reference, row);
    printf("Copies: %d\n", list.entries[row].order.copies);
    return 0;
}
