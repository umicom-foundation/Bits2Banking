/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/restore-lines.c
 *
 * PURPOSE:
 *   Compare the LF line ending with CRLF and explain the reader’s format rule.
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
    const char lf[] = "BOOK 1\n0\nEND\n";
    const char pair[] = "BOOK 1\r\n0\r\nEND\r\n";
    printf("Extra bytes: %zu\n", sizeof pair - sizeof lf);
    int a = check_book_case("LF", "only-lf.txt", lf,
                            sizeof lf - 1, BOOK_OK, 0);
    int b = check_book_case("CRLF", "pairs.txt", pair,
                            sizeof pair - 1, BOOK_HEADER, 1);
    return a || b;
}
