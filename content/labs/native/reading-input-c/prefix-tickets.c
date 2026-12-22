/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/prefix-tickets.c
 *
 * PURPOSE:
 *   Look up a name through two positions and keep equal names in their arrival order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "prefix.h"

int main(void)
{
    const struct Desk desk = {
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//         .rows = {{"Islam Ali", 2}, {"Sara", 3}, {"Alina Noor", 1},
        .rows = {{"Input Arg", 2}, {"Sara", 3}, {"ArgIn Node", 1},
//                  {"Ali Hassan", 4}},
                 {"Arg Length", 4}},
        .used = 4
    };
    struct NameIndex index = {0};
    index_names(&desk, &index);
//     struct Range group = prefix_range(&desk, &index, "Ali");
    struct Range group = prefix_range(&desk, &index, "Arg");
    printf("Positions [%zu,%zu)\n", group.first, group.end);
    for (size_t i = group.first; i < group.end; ++i) {
        size_t row = index.positions[i];
        printf("Ticket %zu: %s / copies %d\n", row + 1,
               desk.rows[row].name, desk.rows[row].copies);
    }
    return 0;
}
