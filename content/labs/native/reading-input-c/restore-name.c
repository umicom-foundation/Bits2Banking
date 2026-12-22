/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/restore-name.c
 *
 * PURPOSE:
 *   Check a saved field containing a zero byte and reject a name made only of spaces.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "book_case.h"

int main(void)
{
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     const char hidden[] = "BOOK 1\n1\n41\nDana\0Lee\n2\nEND\n";
    const char hidden[] = "BOOK 1\n1\n41\nData\0One\n2\nEND\n";
    const char spaces[] = "BOOK 1\n1\n41\n \t \n2\nEND\n";
    int a = check_book_case("Zero byte", "zero-name.dat", hidden,
                            sizeof hidden - 1, BOOK_NAME, 1);
    int b = check_book_case("Only spaces and tab", "spaces.txt", spaces,
                            sizeof spaces - 1, BOOK_NAME, 1);
    return a || b;
}
