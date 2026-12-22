/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/restore-empty.c
 *
 * PURPOSE:
 *   Distinguish a valid saved book with zero orders from a file of zero bytes.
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
    const char quiet[] = "BOOK 1\n0\nEND\n";
    const char blank[] = "";
    int failures = check_book_case("Quiet shift", "quiet.txt", quiet,
                                   sizeof quiet - 1, BOOK_OK, 0);
    failures += check_book_case("Blank file", "empty-page.txt", blank,
                                sizeof blank - 1, BOOK_HEADER, 1);
    return failures != 0;
}
