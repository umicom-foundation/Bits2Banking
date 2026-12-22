/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/file-positions.c
 *
 * PURPOSE:
 *   Create a separate search index without rearranging the visitor records that own the ticket numbers.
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
//         .rows = {{"Islam Ali", 2}, {"Sara", 3}, {"Alina Noor", 1},
        .rows = {{"Input Arg", 2}, {"Sara", 3}, {"ArgIn Node", 1},
//                  {"Ali Hassan", 4}},
                 {"Arg Length", 4}},
        .used = 4
    };
    struct NameIndex order = {0};
    index_names(&desk, &order);
    for (size_t i = 0; i < order.count; ++i) {
        size_t row = order.positions[i];
        printf("Ticket %zu: %s\n", row + 1, desk.rows[row].name);
    }
    printf("First arrival: %s\n", desk.rows[0].name);
    return 0;
}
