/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/saved_order_edit.c
 *
 * PURPOSE:
 *   Build an independent preview and compare the reopened book with every approved order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "saved_order_edit.h"

enum ChangeResult change_preview(const struct Book *current,
                                 const struct Ticket *expected,
                                 int copies, struct Book *draft)
{
    if (!current || !draft || current == draft || !expected ||
        current->used > RECEIPT_LIMIT || !expected->number ||
        !memchr(expected->name, '\0', sizeof expected->name)) {
        return CHANGE_INVALID;
    }
    const struct Ticket *row = lookup_ticket(current, expected->number);
    if (!row) {
        return CHANGE_MISSING;
    }
    /* Checking only the number could apply an old change a second time. */
    if (!desk_same(row, expected)) {
        return CHANGE_STALE;
    }
    if (copies == row->copies) {
        return CHANGE_SAME;
    }

    /* Ask the usual desk function to check the replacement quantity.
       Use a separate book so a full desk can still accept a correction. */
    struct Book check = {0};
    if (submit_ticket(&check, row->number, row->name, copies) != ADDED) {
        return CHANGE_RANGE;
    }

    /* The ticket array and the names live inside Book. Assigning the
       structure copies both, so editing the draft cannot alter current. */
    struct Book next = *current;
    for (size_t i = 0; i < next.used; ++i) {
        if (next.entries[i].number == row->number) {
            next.entries[i].copies = copies;
            *draft = next;
            return CHANGE_READY;
        }
    }
    return CHANGE_INVALID;
}

int change_matches(const struct Book *wanted, const struct Book *saved)
{
    if (!wanted || !saved || wanted->used > RECEIPT_LIMIT ||
        wanted->used != saved->used) {
        return 0;
    }
    /* The loader has already rejected repeated numbers. Equal counts
       and one matching entry per requested number account for both books. */
    for (size_t i = 0; i < wanted->used; ++i) {
        const struct Ticket *row = &wanted->entries[i];
        if (!desk_same(row, lookup_ticket(saved, row->number))) {
            return 0;
        }
    }
    return 1;
}
