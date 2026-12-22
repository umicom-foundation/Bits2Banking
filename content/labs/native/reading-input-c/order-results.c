/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/order-results.c
 *
 * PURPOSE:
 *   Use insertion sort on a list of positions and preserve the original order of equal names.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "results.h"

static void sort_names(const struct Desk *desk, struct Results *view)
{
    for (size_t i = 1; i < view->count; ++i) {
        size_t saved = view->index[i];
        size_t gap = i;
        while (gap > 0) {
            size_t previous = view->index[gap - 1];
            if (strcmp(desk->rows[previous].name,
                       desk->rows[saved].name) <= 0) {
                break;
            }
            view->index[gap] = previous;
            --gap;
        }
        view->index[gap] = saved;
    }
}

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
    struct Results view = {0};
//     collect(&desk, "ali", &view);
    collect(&desk, "arg", &view);
    sort_names(&desk, &view);
    for (size_t i = 0; i < view.count; ++i) {
        size_t original = view.index[i];
        printf("Ticket %zu: %s\n", original + 1, desk.rows[original].name);
    }
    printf("First request: %s\n", desk.rows[0].name);
    return 0;
}
