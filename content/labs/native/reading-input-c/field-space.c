/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/field-space.c
 *
 * PURPOSE:
 *   Reveal an extra character by showing the ends and length of a string.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <string.h>
#include "copies.h"

int main(void)
{
    const char *fields[] = {"5", "5 "};
    const int answers[] = {1, 0};
    int wrong = 0;
    for (int i = 0; i < 2; ++i) {
        int quantity = 2;
        int ok = parse_copies(fields[i], &quantity);
        printf("[%s] bytes=%zu accepted=%d\n",
               fields[i], strlen(fields[i]), ok);
        if (ok != answers[i] || quantity != (i == 0 ? 5 : 2)) {
            ++wrong;
        }
    }
    printf("Mismatches: %d\n", wrong);
    return wrong != 0;
}
