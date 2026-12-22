/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/field-empty.c
 *
 * PURPOSE:
 *   Tell the difference between no digits and a converted zero.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>
#include "copies.h"

int main(void)
{
    const char *fields[] = {"", "0"};
    int errors = 0;
    for (int i = 0; i < 2; ++i) {
        char *end;
        long value = strtol(fields[i], &end, 10);
        int read_digit = end != fields[i];
        int quantity = 2;
        int ok = parse_copies(fields[i], &quantity);
        printf("[%s] value=%ld digit=%d accepted=%d\n",
               fields[i], value, read_digit, ok);
        if (read_digit != i || ok || quantity != 2) {
            ++errors;
        }
    }
    printf("Unexpected results: %d\n", errors);
    return errors != 0;
}
