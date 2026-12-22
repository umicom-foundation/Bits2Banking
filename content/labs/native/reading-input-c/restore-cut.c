/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/restore-cut.c
 *
 * PURPOSE:
 *   Reject an unfinished second receipt while retaining the book that was open.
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
    const char cut[] = "BOOK 1\n2\n"
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//                        "41\nDana\n2\n"
                       "41\nData\n2\n"
//                        "42\nSam Lee\n";
                       "42\nSet One\n";
    return check_book_case("Second order", "cut.txt", cut,
                           sizeof cut - 1, BOOK_COPIES, 1);
}
