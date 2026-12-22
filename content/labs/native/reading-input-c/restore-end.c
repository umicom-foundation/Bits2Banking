/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/restore-end.c
 *
 * PURPOSE:
 *   Distinguish a missing line feed on the marker from bytes following a complete marker.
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
    const char short_end[] = "BOOK 1\n0\nEND";
    const char more[] = "BOOK 1\n0\nEND\n\n";
    int a = check_book_case("Short", "short-end.txt", short_end,
                            sizeof short_end - 1, BOOK_END, 1);
    int b = check_book_case("Extra", "extra-line.txt", more,
                            sizeof more - 1, BOOK_EXTRA, 1);
    return a || b;
}
