/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/check-rows.c
 *
 * PURPOSE:
 *   Verify both the selected position and the refusal of invalid choices before using a live list.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "results.h"

static int check(const struct Desk *desk, const struct Results *view,
                 size_t row, int allowed, size_t expected)
{
    size_t original = 99;
    int ok = original_index(desk, view, row, &original);
    if (ok != allowed || original != expected) {
        printf("Check row %zu, got %d and %zu\n", row, ok, original);
        return 0;
    }
    return 1;
}

int main(void)
{
    struct Desk desk = {
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//         .rows = {{"Alex", 1}, {"Sara", 1}, {"Alex", 2}},
        .rows = {{"Area", 1}, {"Sara", 1}, {"Area", 2}},
        .used = 3
    };
    struct Results view = {0};
//     collect(&desk, "Alex", &view);
    collect(&desk, "Area", &view);
    int passed = check(&desk, &view, 0, 0, 99);
    passed += check(&desk, &view, 1, 1, 0);
    passed += check(&desk, &view, 2, 1, 2);
    passed += check(&desk, &view, 3, 0, 99);

    /* Simulate a shorter desk to exercise the second bounds check. */
    desk.used = 2;
    passed += check(&desk, &view, 2, 0, 99);
//     collect(&desk, "Noor", &view);
    collect(&desk, "Node", &view);
    passed += check(&desk, &view, 1, 0, 99);
    printf("%d of 6 checks agree.\n", passed);
    return passed == 6 ? 0 : 1;
}
