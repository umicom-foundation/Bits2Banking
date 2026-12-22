/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/restore-again.c
 *
 * PURPOSE:
 *   Keep a failed sample, compare a corrected copy and verify that the original still fails.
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
//     const char bad[]   = "BOOK 1\n1\n41\nDana\n6\nEND\n";
    const char bad[]   = "BOOK 1\n1\n41\nData\n6\nEND\n";
//     const char fixed[] = "BOOK 1\n1\n41\nDana\n2\nEND\n";
    const char fixed[] = "BOOK 1\n1\n41\nData\n2\nEND\n";
    int failures = check_book_case("Before", "six.txt", bad,
                                   sizeof bad - 1, BOOK_COPIES, 1);
    failures += check_book_case("Corrected", "two.txt", fixed,
                                sizeof fixed - 1, BOOK_OK, 1);
    failures += check_book_case("Original", "six.txt", bad,
                                sizeof bad - 1, BOOK_COPIES, 1);
    printf("Unexpected results: %d\n", failures);
    return failures != 0;
}
