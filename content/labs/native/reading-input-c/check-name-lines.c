/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/check-name-lines.c
 *
 * PURPOSE:
 *   Check the mapping between positions in a C array and name lines in a file using known byte sequences.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "refresh.h"

static int check(const struct Desk *draft, size_t expected)
{
    size_t actual = invalid_name_line(draft);
    printf("Expected %zu, got %zu\n", expected, actual);
    return actual == expected;
}

int main(void)
{
    struct Desk draft = {
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//         .rows = {{"Islam Ali", 2}, {"Sara", 3}, {"Alina Noor", 1}},
        .rows = {{"Input Arg", 2}, {"Sara", 3}, {"ArgIn Node", 1}},
        .used = 3
    };
    int ok = check(&draft, 0);

    /* C3 needs a continuation byte. End this small sample early. */
    strcpy(draft.rows[2].name, "\xC3");
    ok &= check(&draft, 5);
    strcpy(draft.rows[0].name, "\xC3");
    ok &= check(&draft, 1);

    /* A complete two-byte letter in a short, fixed test string. */
    strcpy(draft.rows[0].name, "Ren\xC3\xA9");
    ok &= check(&draft, 5);
    return ok ? 0 : 1;
}
