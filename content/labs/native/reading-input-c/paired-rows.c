/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/paired-rows.c
 *
 * PURPOSE:
 *   Use two independent searches to locate the original and the revised request.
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
    const char *key = "R-0137";
    size_t left, right;
    if (locate_entry(&pair.before, key, &left) != UNIQUE_ENTRY ||
        locate_entry(&pair.after, key, &right) != UNIQUE_ENTRY) {
        puts("Need the reference in both files.");
        return 1;
    }
    printf("%s\n", key);
    printf("Before: row %zu, copies %d\n", left,
           pair.before.entries[left].order.copies);
    printf("After:  row %zu, copies %d\n", right,
           pair.after.entries[right].order.copies);
    return 0;
}
