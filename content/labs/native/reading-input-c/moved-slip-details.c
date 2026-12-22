/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/moved-slip-details.c
 *
 * PURPOSE:
 *   Use a comparison result to distinguish an unchanged request from edited fields.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "register_pair.h"

int main(void)
{
    struct Pair pair;
    if (!open_pair("register.txt", "later.txt", &pair)) {
        return 1;
    }
    size_t left, right;
    if (locate_entry(&pair.before, "R-0137", &left) != UNIQUE_ENTRY) {
        puts("Check the original slip.");
        return 1;
    }
    const struct Entry *a = &pair.before.entries[left];
    enum Comparison result = compare_entry(a, &pair.after, &right);
    if (result == NO_COUNTERPART || result == CANNOT_COMPARE) {
        puts("Cannot compare this request.");
        return 1;
    }
    printf("Before row %zu, after row %zu\n", left, right);
    puts(result == SAME_ORDER ? "Same details." : "Check the changes.");
    return 0;
}
