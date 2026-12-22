/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/desk-changes.c
 *
 * PURPOSE:
 *   Match receipts across two books by number and distinguish additions, removals and changed details.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "desk_files.h"

int main(int argc, char *argv[])
{
    if (argc != 3) {
        puts("Usage: desk-changes BEFORE AFTER");
        return 1;
    }
    struct Book before = {0}, after = {0};
    if (!desk_open(argv[1], &before) || !desk_open(argv[2], &after)) {
        return 1;
    }
    unsigned added = 0, removed = 0, changed = 0;
    for (size_t i = 0; i < before.used; ++i) {
        const struct Ticket *row = &before.entries[i];
        const struct Ticket *now = lookup_ticket(&after, row->number);
        if (!now) {
            printf("Removed %u\n", row->number);
            ++removed;
        } else if (!desk_same(row, now)) {
            printf("Changed %u\n", row->number);
            ++changed;
        }
    }
    for (size_t i = 0; i < after.used; ++i) {
        unsigned number = after.entries[i].number;
        if (!lookup_ticket(&before, number)) {
            printf("Added %u\n", number);
            ++added;
        }
    }
    printf("Added %u, removed %u, changed %u\n", added, removed, changed);
    return 0;
}
