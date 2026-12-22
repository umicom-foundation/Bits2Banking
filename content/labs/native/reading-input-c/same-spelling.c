/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/same-spelling.c
 *
 * PURPOSE:
 *   Use the original row to retrieve the correct quantity when two displayed names have identical spelling.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "results.h"

int main(void)
{
    const struct Desk desk = {
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//         .rows = {{"Alex Kim", 1}, {"Sara", 2}, {"Alex Kim", 4}},
        .rows = {{"Area Key", 1}, {"Sara", 2}, {"Area Key", 4}},
        .used = 3
    };
    struct Results visible = {0};
//     collect(&desk, "Alex", &visible);
    collect(&desk, "Area", &visible);
    for (size_t row = 1; row <= visible.count; ++row) {
        size_t original;
        if (!original_index(&desk, &visible, row, &original)) {
            puts("Search again.");
            return 1;
        }
        const struct Request *entry = &desk.rows[original];
        printf("Row %zu: %s\n", row, entry->name);
        printf("Ticket %zu / copies %d\n", original + 1, entry->copies);
    }
    return 0;
}
