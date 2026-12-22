/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/desk_files.c
 *
 * PURPOSE:
 *   Read a saved book, find a ticket and verify a separately named copy before reporting success.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "desk_files.h"
#include "slip_field.h"

int desk_open(const char *path, struct Book *book)
{
    enum BookResult status = book_load(path, book);
    if (status != BOOK_OK) {
        puts(book_message(status));
        return 0;
    }
    return 1;
}

void desk_list(const struct Book *book)
{
    printf("Orders: %zu\n", book->used);
    for (size_t i = 0; i < book->used; ++i) {
        const struct Ticket *t = &book->entries[i];
        printf("%u  %s  x %d\n", t->number, t->name, t->copies);
    }
}

void desk_totals(const struct Book *book)
{
    /* At most three orders of five badges fit in a valid book. */
    unsigned badges = 0;
    for (size_t i = 0; i < book->used; ++i) {
        badges += (unsigned)book->entries[i].copies;
    }
    printf("Orders: %zu\nBadges: %u\n", book->used, badges);
    printf("Free rows: %zu\n", (size_t)RECEIPT_LIMIT - book->used);
}

int desk_find(const struct Book *book, const char *text)
{
    unsigned number;
    if (!slip_number(text, &number) || number == 0) {
        puts("Use a positive order number without leading zeros");
        return 0;
    }
    const struct Ticket *t = lookup_ticket(book, number);
    if (!t) {
        printf("Order %u is absent\n", number);
        return 0;
    }
    printf("%u  %s  x %d\n", t->number, t->name, t->copies);
    return 1;
}

int desk_same(const struct Ticket *a, const struct Ticket *b)
{
    return a && b && a->number == b->number && a->copies == b->copies &&
           strcmp(a->name, b->name) == 0;
}

int desk_verify_copy(const struct Book *source, const char *path)
{
    enum BookResult status = book_save(path, source);
    if (status != BOOK_OK) {
        puts(book_message(status));
        return 0;
    }
    struct Book saved = {0};
    if (!desk_open(path, &saved)) {
        return 0;
    }
    if (saved.used != source->used) {
        puts("Check the saved count");
        return 0;
    }
    for (size_t i = 0; i < saved.used; ++i) {
        if (!desk_same(&source->entries[i], &saved.entries[i])) {
            printf("Check saved row %zu\n", i + 1);
            return 0;
        }
    }
    printf("Verified %zu orders in %s\n", saved.used, path);
    return 1;
}

int desk_add_copy(const struct Book *source, const char *path,
                  const char *id, const char *name, const char *qty)
{
    unsigned number, copies;
    if (!slip_number(id, &number) || number == 0 ||
        !slip_number(qty, &copies) || copies < 1 || copies > 5) {
        puts("Check order number and quantity");
        return 0;
    }
    /* Leave the opened list unchanged even if the new save fails. */
    struct Book candidate = *source;
    switch (submit_ticket(&candidate, number, name, (int)copies)) {
    case KNOWN:    puts("Already present"); return 0;
    case CONFLICT: puts("Number in use with different details"); return 0;
    case NO_ROOM:  puts("The book is full"); return 0;
    case INVALID:  puts("Check the name"); return 0;
    case ADDED:    return desk_verify_copy(&candidate, path);
    }
    return 0;
}
