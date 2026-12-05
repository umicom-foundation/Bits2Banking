/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/import_flags.c
 *
 * PURPOSE:
 *   Show how an address and a mask change the flags of a local import record.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

int main(void)
{
    const unsigned has_header = 1U << 0;
    const unsigned has_rows = 1U << 1;
    const unsigned reviewed = 1U << 2;

    unsigned flags = has_rows;
    unsigned *selected = &flags;
    *selected |= has_header;
    *selected &= ~has_rows;
    *selected ^= reviewed;

    printf("Flags: %u\n", flags);
    printf("Header: %s\n", (flags & has_header) != 0U ? "yes" : "no");
    printf("Rows: %s\n", (flags & has_rows) != 0U ? "yes" : "no");
    printf("Reviewed: %s\n", (flags & reviewed) != 0U ? "yes" : "no");
    return 0;
}
