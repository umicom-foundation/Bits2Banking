/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/check-directory.c
 *
 * PURPOSE:
 *   Write small repeatable checks for both ends of a directory and verify the original positions after rebuilding it.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "name_index.h"

static int expect(const struct Desk *desk, const struct NameIndex *order,
                  const char *name, size_t first, size_t end)
{
    struct Range r = equal_names(desk, order, name);
    int ok = r.first == first && r.end == end;
    printf("%s [%zu,%zu) %s\n", name, r.first, r.end, ok ? "ok" : "check");
    return ok;
}

int main(void)
{
    struct Desk desk = {0};
    struct NameIndex order = {0};
    index_names(&desk, &order);
    int ok = expect(&desk, &order, "Sara", 0, 0);

    desk = (struct Desk){.rows = {{"Sara", 3}, {"Adam", 2}, {"Sara", 1}},
                         .used = 3};
    index_names(&desk, &order);
    ok &= expect(&desk, &order, "Adam", 0, 1);
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     ok &= expect(&desk, &order, "Mona", 1, 1);
    ok &= expect(&desk, &order, "Mode", 1, 1);
    ok &= expect(&desk, &order, "Sara", 1, 3);
//     ok &= expect(&desk, &order, "Zain", 3, 3);
    ok &= expect(&desk, &order, "Zero", 3, 3);
    ok &= order.positions[1] == 0 && order.positions[2] == 2;

//     desk.rows[2] = (struct Request){"Ali", 1};
    desk.rows[2] = (struct Request){"Arg", 1};
    index_names(&desk, &order);
    ok &= expect(&desk, &order, "Sara", 2, 3);
    ok &= order.positions[2] == 0;
    puts(ok ? "Checks agree." : "Check the directory.");
    return ok ? 0 : 1;
}
