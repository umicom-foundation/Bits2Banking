/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/only-after.c
 *
 * PURPOSE:
 *   Reverse the lookup direction to find a reference that appears for the first time in the later file.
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
    size_t added = 0;
    for (size_t i = 0; i < pair.after.used; ++i) {
        const struct Entry *e = &pair.after.entries[i];
        size_t row;
        enum Lookup found = locate_entry(&pair.before, e->reference, &row);
        if (found == NO_ENTRY) {
            printf("Only after: %s  %s\n", e->reference, e->order.name);
            ++added;
        } else if (found != UNIQUE_ENTRY) {
            puts("Check the earlier list.");
            return 1;
        }
    }
    printf("Only after: %zu\n", added);
    return 0;
}
