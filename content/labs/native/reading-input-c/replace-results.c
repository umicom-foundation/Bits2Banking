/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/replace-results.c
 *
 * PURPOSE:
 *   Reset the visible count before a second search and refuse an old row that is no longer visible.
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
//         .rows = {{"Islam Ali", 2}, {"Sara", 3}, {"Alina Noor", 1},
        .rows = {{"Input Arg", 2}, {"Sara", 3}, {"ArgIn Node", 1},
//                  {"Ali Hassan", 4}},
                 {"Arg Length", 4}},
        .used = 4
    };
    struct Results visible = {0};
//     collect(&desk, "ali", &visible);
    collect(&desk, "arg", &visible);
    printf("First search: %zu\n", visible.count);
//     collect(&desk, "Noor", &visible);
    collect(&desk, "Node", &visible);
    printf("Next search: %zu\n", visible.count);
    size_t original;
    if (!original_index(&desk, &visible, 2, &original)) {
        puts("Please choose again.");
    }
    if (original_index(&desk, &visible, 1, &original)) {
        printf("Only result: %s\n", desk.rows[original].name);
    }
    return 0;
}
