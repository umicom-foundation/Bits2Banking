/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/match-positions.c
 *
 * PURPOSE:
 *   Read an exact-name range from a sorted index without changing ticket order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "name_index.h"

int main(void)
{
    const struct Desk desk = {
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//         .rows = {{"Nura", 2}, {"Sam Lee", 1}, {"Sami Lee", 2},
        .rows = {{"Next", 2}, {"Set One", 1}, {"Sets One", 2},
//                  {"Dana", 2}, {"Sam Lee", 3}, {"Sam Li", 4}},
                 {"Data", 2}, {"Set One", 3}, {"Set UI", 4}},
        .used = 6
    };
    struct NameIndex index = {0};
    index_names(&desk, &index);
//     struct Range group = equal_names(&desk, &index, "Sam Lee");
    struct Range group = equal_names(&desk, &index, "Set One");
    for (size_t pos = group.first; pos < group.end; ++pos) {
        size_t row = index.positions[pos];
        printf("Position %zu -> row %zu -> ticket %zu\n", pos, row, row + 1);
    }
    return 0;
}
