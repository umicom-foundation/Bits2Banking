/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/book_file.c
 *
 * PURPOSE:
 *   Save numbered tickets in a readable layout and replace a book only after every field and the close have succeeded.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <limits.h>
#include <string.h>
#include "book_file.h"
#include "slip_field.h"

/* Reuse the desk rules. A bounded name check comes before any string call.
   A book with duplicate numbers would be ambiguous on the next open. */
static int ready(const struct Book *book)
{
    struct Book checked = {0};
    if (!book || book->used > RECEIPT_LIMIT) {
        return 0;
    }
    for (size_t i = 0; i < book->used; ++i) {
        const struct Ticket *row = &book->entries[i];
        if (!memchr(row->name, '\0', sizeof row->name) ||
            submit_ticket(&checked, row->number, row->name, row->copies) != ADDED) {
            return 0;
        }
    }
    return 1;
}

int book_write(FILE *out, const struct Book *book)
{
    if (!out || !ready(book) || fprintf(out, "BOOK 1\n%zu\n", book->used) < 0) {
        return 0;
    }
    for (size_t i = 0; i < book->used; ++i) {
        const struct Ticket *t = &book->entries[i];
        if (fprintf(out, "%u\n%s\n%d\n", t->number, t->name, t->copies) < 0) {
            return 0;
        }
    }
    return fputs("END\n", out) != EOF && !ferror(out);
}

enum BookResult book_save(const char *path, const struct Book *book)
{
    /* Check before creating anything. A later write failure can still
       leave an incomplete new file, so keep the previous save. */
    if (!ready(book)) {
        return BOOK_INVALID;
    }
    if (!path) {
        return BOOK_OPEN;
    }
    FILE *out = fopen(path, "wbx");
    if (!out) {
        return BOOK_OPEN;
    }
    int written = book_write(out, book);
    int closed = fclose(out);
    return written && closed == 0 ? BOOK_OK : BOOK_IO;
}

static enum BookResult problem(FILE *in, enum BookResult field)
{
    return ferror(in) ? BOOK_IO : field;
}

enum BookResult book_header(FILE *in, unsigned *count)
{
    char field[16];
    unsigned value;
    if (!in || !count) {
        return BOOK_OPEN;
    }
    if (slip_field(in, field, sizeof field) != FIELD_OK ||
        strcmp(field, "BOOK 1") != 0) {
        return problem(in, BOOK_HEADER);
    }
    if (slip_field(in, field, sizeof field) != FIELD_OK ||
        !slip_number(field, &value) || value > RECEIPT_LIMIT) {
        return problem(in, BOOK_COUNT);
    }
    *count = value;
    return BOOK_OK;
}

enum BookResult book_entry(FILE *in, struct Book *draft)
{
    /* Even one digit for every bit of an unsigned value will fit. */
    char digits[sizeof(unsigned) * CHAR_BIT + 1], name[32], qty[2];
    unsigned number, copies;
    if (!in || !draft) {
        return BOOK_OPEN;
    }
    if (slip_field(in, digits, sizeof digits) != FIELD_OK ||
        !slip_number(digits, &number) || number == 0) {
        return problem(in, BOOK_NUMBER);
    }
    if (slip_field(in, name, sizeof name) != FIELD_OK ||
        name[strspn(name, " \t")] == '\0') {
        return problem(in, BOOK_NAME);
    }
    if (slip_field(in, qty, sizeof qty) != FIELD_OK ||
        !slip_number(qty, &copies) || copies < 1 || copies > 5) {
        return problem(in, BOOK_COPIES);
    }
    if (lookup_ticket(draft, number)) {
        return BOOK_REPEAT;
    }
    return submit_ticket(draft, number, name, (int)copies) == ADDED
        ? BOOK_OK : BOOK_COUNT;
}

enum BookResult book_read(FILE *in, struct Book *destination)
{
    if (!in || !destination) {
        return BOOK_OPEN;
    }
    struct Book draft = {0};
    unsigned count;
    enum BookResult result = book_header(in, &count);
    if (result != BOOK_OK) {
        return result;
    }
    for (unsigned i = 0; i < count; ++i) {
        result = book_entry(in, &draft);
        if (result != BOOK_OK) {
            return result;
        }
    }
    char end[4];
    if (slip_field(in, end, sizeof end) != FIELD_OK || strcmp(end, "END") != 0) {
        return problem(in, BOOK_END);
    }
    if (fgetc(in) != EOF) {
        return BOOK_EXTRA;
    }
    if (ferror(in)) {
        return BOOK_IO;
    }
    *destination = draft;
    return BOOK_OK;
}

enum BookResult book_load(const char *path, struct Book *destination)
{
    if (!path || !destination) {
        return BOOK_OPEN;
    }
    FILE *in = fopen(path, "rb");
    if (!in) {
        return BOOK_OPEN;
    }
    /* Even a close error must leave the caller's current book untouched. */
    struct Book candidate = {0};
    enum BookResult result = book_read(in, &candidate);
    if (fclose(in) != 0) {
        return BOOK_IO;
    }
    if (result == BOOK_OK) {
        *destination = candidate;
    }
    return result;
}

const char *book_message(enum BookResult result)
{
    switch (result) {
    case BOOK_OK:     return "Complete book";
    case BOOK_OPEN:   return "Cannot open or create book";
    case BOOK_INVALID:return "Invalid book in memory";
    case BOOK_IO:     return "File operation failed";
    case BOOK_HEADER: return "Check BOOK 1";
    case BOOK_COUNT:  return "Check receipt count";
    case BOOK_NUMBER: return "Check order number";
    case BOOK_NAME:   return "Check name";
    case BOOK_COPIES: return "Check copies";
    case BOOK_REPEAT: return "Repeated order number";
    case BOOK_END:    return "Check END line";
    case BOOK_EXTRA:  return "Unexpected data after END";
    }
    return "Unknown book result";
}
