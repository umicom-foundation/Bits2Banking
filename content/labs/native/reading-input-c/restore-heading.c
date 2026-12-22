/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/restore-heading.c
 *
 * PURPOSE:
 *   Separate a layout version problem from a count that exceeds the capacity of the book.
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
    const char later[] = "BOOK 2\n0\nEND\n";
    const char crowded[] = "BOOK 1\n4\nEND\n";
    int first = check_book_case("Version", "later.txt", later,
                                sizeof later - 1, BOOK_HEADER, 1);
    int second = check_book_case("Room", "crowded.txt", crowded,
                                 sizeof crowded - 1, BOOK_COUNT, 1);
    return first || second;
}
