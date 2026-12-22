/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/field-format.c
 *
 * PURPOSE:
 *   Compare decimal spelling with the value saved in the order.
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
    const char *text[] = {"5", "05", "00"};
    const int expected[] = {5, 5, 2};
    int errors = 0;

    for (int i = 0; i < 3; ++i) {
        int quantity = 2;
        int ok = parse_copies(text[i], &quantity);
        printf("%s -> accepted=%d quantity=%d\n",
               text[i], ok, quantity);
        if (ok != (i < 2) || quantity != expected[i]) {
            ++errors;
        }
    }
    printf("Errors: %d\n", errors);
    return errors != 0;
}
