/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/replace-request.c
 *
 * PURPOSE:
 *   Use a temporary request so an incomplete edit leaves both original fields intact.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "request.h"

int main(void)
{
    struct Request current = {"Islam", 2};
    printf("Before: %s / %d\n", current.name, current.copies);
    enum RequestResult result = read_request(stdin, stdout, &current);
    switch (result) {
    case READY:      puts("Replaced."); break;
    case NO_MORE:    puts("No edit."); break;
    case BAD_NAME:   puts("Check the name."); break;
    case BAD_COUNT:  puts("Check the quantity."); break;
    case READ_ERROR: puts("Could not read the edit."); break;
    }
    printf("After:  %s / %d\n", current.name, current.copies);
    return result == READY || result == NO_MORE ? 0 : 1;
}
