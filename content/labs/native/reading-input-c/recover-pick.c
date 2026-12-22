/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/recover-pick.c
 *
 * PURPOSE:
 *   Compare several candidates and report every complete match without silently choosing the first readable file.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "paper_book.h"

int main(int argc, char *argv[])
{
    if (argc < 2) {
        puts("Supply at least one candidate");
        return 1;
    }
    int matches = 0;
    for (int i = 1; i < argc; ++i) {
        struct Book next = {0};
        puts(argv[i]);
        enum BookResult status = book_load(argv[i], &next);
        if (status != BOOK_OK) {
            puts(book_message(status));
            continue;
        }
        int count = paper_differences(&next);
        if (count < 0) {
            puts("Check the paper reference");
            return 1;
        }
        if (count == 0) {
            puts("Agrees with the slips");
            ++matches;
        }
    }
    printf("Matching arguments: %d\n", matches);
    return matches != 1;
}
