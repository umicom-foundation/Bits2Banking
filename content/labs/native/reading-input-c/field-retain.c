/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/field-retain.c
 *
 * PURPOSE:
 *   Catch a reader that overwrites the last accepted quantity when a later edit fails.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include "copies.h"

int main(void)
{
    int quantity = 1;
    if (!parse_copies("4", &quantity) || quantity != 4) {
        puts("Could not prepare the original request");
        return 1;
    }
    int before = quantity;
    int ok = parse_copies("3x", &quantity);
    printf("Before: %d\n", before);
    printf("Edit accepted: %d\n", ok);
    printf("After: %d\n", quantity);
    if (ok || quantity != before) {
        puts("FAIL: invalid edit");
        return 1;
    }
    if (!parse_copies("3", &quantity) || quantity != 3) {
        puts("FAIL: correction");
        return 1;
    }
    printf("Corrected: %d\n", quantity);
    return 0;
}
