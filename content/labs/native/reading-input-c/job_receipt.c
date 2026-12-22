/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/job_receipt.c
 *
 * PURPOSE:
 *   Recognise an accepted request before making a second entry, even when the book is full.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "job_receipt.h"

const struct Ticket *lookup_ticket(const struct Book *book, unsigned number)
{
    if (!book || number == 0 || book->used > RECEIPT_LIMIT) {
        return NULL;
    }
    for (size_t i = 0; i < book->used; ++i) {
        if (book->entries[i].number == number) {
            return &book->entries[i];
        }
    }
    return NULL;
}

enum Decision submit_ticket(struct Book *book, unsigned number,
                            const char *name, int copies)
{
    if (!book || book->used > RECEIPT_LIMIT || !number || !name ||
        copies < 1 || copies > 5 || strlen(name) >= sizeof book->entries[0].name ||
        name[strspn(name, " \t")] == '\0' || strpbrk(name, "\r\n")) {
        return INVALID;
    }
    /* A repeat needs no space. Compare the full request before reporting
       it as known. A reused number with different details is an error. */
    const struct Ticket *prior = lookup_ticket(book, number);
    if (prior) {
        return prior->copies == copies && strcmp(prior->name, name) == 0
            ? KNOWN : CONFLICT;
    }
    if (book->used == RECEIPT_LIMIT) {
        return NO_ROOM;
    }
    struct Ticket next = {.number = number, .copies = copies};
    memcpy(next.name, name, strlen(name) + 1);
    book->entries[book->used++] = next;
    return ADDED;
}
