/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/recover-list.c
 *
 * PURPOSE:
 *   Inspect each file independently and distinguish readability from completeness against a paper list.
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
    if (argc < 2) {
        puts("Usage: recover-list FILE [FILE ...]");
        return 1;
    }
    int readable = 0;
    for (int i = 1; i < argc; ++i) {
        struct Book candidate = {0};
        enum BookResult result = book_load(argv[i], &candidate);
        if (result == BOOK_OK) {
            printf("%s: %zu orders\n", argv[i], candidate.used);
            ++readable;
        } else {
            printf("%s: %s\n", argv[i], book_message(result));
        }
    }
    printf("Readable: %d\n", readable);
    return readable == 0;
}
