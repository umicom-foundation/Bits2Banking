/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/compare-top-slips.c
 *
 * PURPOSE:
 *   Expose a misleading comparison between two different orders for the same name.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "register_pair.h"

int main(void)
{
    struct Pair pair;
    if (!open_pair("register.txt", "later.txt", &pair)) {
        return 1;
    }
    const struct Entry *a = &pair.before.entries[0];
    const struct Entry *b = &pair.after.entries[0];
    printf("Before: %s  %s  %d\n", a->reference, a->order.name, a->order.copies);
    printf("After:  %s  %s  %d\n", b->reference, b->order.name, b->order.copies);
    if (strcmp(a->reference, b->reference) != 0) {
        puts("Different requests.");
    } else {
        puts("Same reference. Compare the fields.");
    }
    return 0;
}
