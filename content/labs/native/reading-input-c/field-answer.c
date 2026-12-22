/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/field-answer.c
 *
 * PURPOSE:
 *   Check the acceptance flag separately from the quantity written by a function.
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
    int quantity = 2;
    int accepted = parse_copies("5", &quantity);
    printf("Accepted: %d\n", accepted);
    printf("Quantity: %d\n", quantity);

    if (accepted != 1) {
        puts("FAIL: valid text refused");
        return 1;
    }
    if (quantity != 5) {
        puts("FAIL: wrong quantity stored");
        return 1;
    }
    puts("PASS: both answers agree");
    return 0;
}
