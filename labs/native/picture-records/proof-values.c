/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/proof-values.c
 *
 * PURPOSE:
 *   Compare parsed IDs, captions and order independently of the way the CSV was written.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "album-file.h"
#include <stdio.h>

int main(void)
{
    struct Album book = {0}, copy = {0};
    size_t line;
    int ok = 0;
    if (load_album("five-views.csv", &book, &line) != READ_OK) {
        puts("Cannot read original");
    } else if (write_album("quoted-proof.csv", &book) != WROTE_COPY) {
        puts("Check the output name and file");
    } else if (load_album("quoted-proof.csv", &copy, &line) != READ_OK) {
        puts("Cannot reopen proof");
    } else {
        ok = same_album(&book, &copy);
        puts(ok ? "Same pictures in order" : "Check proof");
    }
    release_album(&copy);
    release_album(&book);
    return !ok;
}
