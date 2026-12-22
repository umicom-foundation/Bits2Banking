/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/recover-where.c
 *
 * PURPOSE:
 *   Find the first incomplete row while keeping inspection separate from loading a working book.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "book_file.h"

int main(int argc, char *argv[])
{
    if (argc != 2) {
        return 1;
    }
    FILE *in = fopen(argv[1], "rb");
    if (!in) {
        puts("Cannot open the selected file");
        return 1;
    }
    struct Book draft = {0};
    unsigned count = 0;
    enum BookResult result = book_header(in, &count);
    if (result != BOOK_OK) {
        puts(book_message(result));
    }
    for (unsigned i = 0; result == BOOK_OK && i < count; ++i) {
        result = book_entry(in, &draft);
        if (result != BOOK_OK) {
            printf("Receipt %u: %s\n", i + 1, book_message(result));
        }
    }
    int closed = fclose(in);
    printf("Complete entries: %zu\n", draft.used);
    puts("Inspection only");
    return closed != 0 || result != BOOK_OK;
}
