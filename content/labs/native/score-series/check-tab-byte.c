/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/check-tab-byte.c
 *
 * PURPOSE:
 *   Distinguish one tab from one space at the same byte position.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "outline-column.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *a = "43. Nested loops", *b = "43.\tNested loops";
    size_t col = changed_column(a, b);
    printf("Lengths %zu and %zu\n", strlen(a), strlen(b));
    printf("First difference %zu\n", col);
    return strlen(a) != strlen(b) || col != 4;
}
