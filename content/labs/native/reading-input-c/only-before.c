/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/only-before.c
 *
 * PURPOSE:
 *   Search the later file once for each earlier reference and report absent entries without guessing their cause.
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
    size_t missing = 0;
    for (size_t i = 0; i < pair.before.used; ++i) {
        const struct Entry *e = &pair.before.entries[i];
        size_t row;
        enum Lookup found = locate_entry(&pair.after, e->reference, &row);
        if (found == NO_ENTRY) {
            printf("Only before: %s  %s\n", e->reference, e->order.name);
            ++missing;
        } else if (found != UNIQUE_ENTRY) {
            puts("Check the later list.");
            return 1;
        }
    }
    printf("Only before: %zu\n", missing);
    return 0;
}
