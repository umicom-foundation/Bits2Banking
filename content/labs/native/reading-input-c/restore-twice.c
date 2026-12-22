/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/restore-twice.c
 *
 * PURPOSE:
 *   Distinguish a repeated enquiry from two entries that share one identity.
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
//     const char same[] = "BOOK 1\n2\n41\nDana\n2\n41\nDana\n2\nEND\n";
    const char same[] = "BOOK 1\n2\n41\nData\n2\n41\nData\n2\nEND\n";
//     const char changed[] = "BOOK 1\n2\n41\nDana\n2\n41\nSam Lee\n3\nEND\n";
    const char changed[] = "BOOK 1\n2\n41\nData\n2\n41\nSet One\n3\nEND\n";
    int a = check_book_case("Same", "same-id.txt", same,
                            sizeof same - 1, BOOK_REPEAT, 1);
    int b = check_book_case("Changed", "changed-id.txt", changed,
                            sizeof changed - 1, BOOK_REPEAT, 1);
    return a || b;
}
