/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/account-for-all.c
 *
 * PURPOSE:
 *   Count matched, earlier-only and later-only references while distinguishing changed from unchanged requests.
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
    size_t matched = 0, changed = 0, earlier = 0, later = 0;
    for (size_t i = 0; i < pair.before.used; ++i) {
        size_t row;
        enum Comparison c = compare_entry(&pair.before.entries[i],
                                          &pair.after, &row);
        if (c == CANNOT_COMPARE) {
            return 1;
        }
        if (c == NO_COUNTERPART) {
            ++earlier;
        } else {
            ++matched;
            if (c != SAME_ORDER) {
                ++changed;
            }
        }
    }
    for (size_t i = 0; i < pair.after.used; ++i) {
        size_t row;
        const char *key = pair.after.entries[i].reference;
        enum Lookup c = locate_entry(&pair.before, key, &row);
        if (c == NO_ENTRY) {
            ++later;
        } else if (c != UNIQUE_ENTRY) {
            return 1;
        }
    }
    if (matched + earlier != pair.before.used ||
        matched + later != pair.after.used) {
        puts("Check the counts.");
        return 1;
    }
    printf("Matched: %zu, changed: %zu\n", matched, changed);
    printf("Only before: %zu, only after: %zu\n", earlier, later);
    printf("Different references: %zu\n", matched + earlier + later);
    return 0;
}
