/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/book-step.c
 *
 * PURPOSE:
 *   Read two entries in turn from one open stream and watch the count advance.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "book_file.h"

int main(void)
{
    FILE *in = fopen("morning.txt", "rb");
    if (!in) {
        return 1;
    }
    struct Book draft = {0};
    unsigned count = 0;
    enum BookResult status = book_header(in, &count);
    for (unsigned i = 0; status == BOOK_OK && i < count; ++i) {
        status = book_entry(in, &draft);
        if (status == BOOK_OK) {
            const struct Ticket *row = &draft.entries[i];
            printf("Row %zu: %u %s x %d\n", draft.used,
                   row->number, row->name, row->copies);
        }
    }
    if (fclose(in) != 0 || status != BOOK_OK) {
        puts("Stop the preview");
        return 1;
    }
    puts("Still to read: the end marker");
    return 0;
}
