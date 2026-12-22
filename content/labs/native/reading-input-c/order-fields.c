/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/order-fields.c
 *
 * PURPOSE:
 *   Compare matching requests field by field and report changes to both fields when necessary.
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
    size_t left, right;
    if (locate_entry(&pair.before, "R-0042", &left) != UNIQUE_ENTRY ||
        locate_entry(&pair.after, "R-0042", &right) != UNIQUE_ENTRY) {
        puts("Cannot pair the slips.");
        return 1;
    }
    const struct Request *a = &pair.before.entries[left].order;
    const struct Request *b = &pair.after.entries[right].order;
    if (strcmp(a->name, b->name) != 0) {
        printf("Name: %s -> %s\n", a->name, b->name);
    } else {
        puts("Same name.");
    }
    if (a->copies != b->copies) {
        printf("Copies: %d -> %d\n", a->copies, b->copies);
    } else {
        printf("Copies unchanged: %d\n", a->copies);
    }
    return 0;
}
