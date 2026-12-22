/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/copy-order.c
 *
 * PURPOSE:
 *   Contrast an exact copy check with a search that follows one reference across two arrangements.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "register_copy.h"

int main(void)
{
    struct Register list = {
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//         .entries = {{"R-0137", {"Sam Lee", 4}},
        .entries = {{"R-0137", {"Set One", 4}},
//                     {"R-0801", {"Nura", 2}},
                    {"R-0801", {"Next", 2}},
//                     {"R-0042", {"Sam Li", 1}}},
                    {"R-0042", {"Set UI", 1}}},
        .used = 3
    };
    struct Register other = list;
    struct Entry first = other.entries[0];
    other.entries[0] = other.entries[2];
    other.entries[2] = first;

    size_t row;
    if (locate_entry(&other, "R-0137", &row) != UNIQUE_ENTRY) {
        puts("Check the slip.");
        return 1;
    }
    printf("Found R-0137 at row %zu\n", row);
    printf("Copies: %d\n", other.entries[row].order.copies);
    puts(same_register(&list, &other) ? "Same order." : "Order differs.");
    return 0;
}
