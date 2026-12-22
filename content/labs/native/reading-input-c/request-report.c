/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/request-report.c
 *
 * PURPOSE:
 *   Produce a complete comparison of two validated registers with field-level details for each shared reference.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "register_pair.h"

static int describe(const struct Entry *e, const struct Register *after)
{
    size_t row;
    enum Comparison c = compare_entry(e, after, &row);
    if (c == CANNOT_COMPARE) {
        return 0;
    }
    if (c == NO_COUNTERPART) {
        printf("%s  Only before: %s\n", e->reference, e->order.name);
        return 1;
    }
    const struct Request *a = &e->order;
    const struct Request *b = &after->entries[row].order;
    printf("%s ", e->reference);
    if (c == SAME_ORDER) {
        printf(" Unchanged");
    }
    if (c == DIFFERENT_NAME || c == BOTH_FIELDS) {
        printf(" Name: %s -> %s", a->name, b->name);
    }
    if (c == DIFFERENT_COUNT || c == BOTH_FIELDS) {
        printf(" Copies: %d -> %d", a->copies, b->copies);
    }
    putchar('\n');
    return 1;
}

int main(void)
{
    struct Pair pair;
    if (!open_pair("register.txt", "later.txt", &pair)) {
        return 1;
    }
    for (size_t i = 0; i < pair.before.used; ++i) {
        if (!describe(&pair.before.entries[i], &pair.after)) {
            puts("Report incomplete.");
            return 1;
        }
    }
    /* The first pass has already printed every shared reference. */
    for (size_t i = 0; i < pair.after.used; ++i) {
        const struct Entry *e = &pair.after.entries[i];
        size_t row;
        enum Lookup found = locate_entry(&pair.before, e->reference, &row);
        if (found == NO_ENTRY) {
            printf("%s  Only after: %s\n", e->reference, e->order.name);
        } else if (found != UNIQUE_ENTRY) {
            puts("Report incomplete.");
            return 1;
        }
    }
    return 0;
}
