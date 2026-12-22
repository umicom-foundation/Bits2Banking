/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/field-prefix.c
 *
 * PURPOSE:
 *   Compare the converted number with the text left over after conversion.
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
    const char text[] = "5x";
    char *end;
    long value = strtol(text, &end, 10);
    int quantity = 2;
    int accepted = parse_copies(text, &quantity);

    printf("Number read: %ld\n", value);
    printf("Unread text: [%s]\n", end);
    printf("Accepted: %d\n", accepted);
    printf("Quantity: %d\n", quantity);
    return accepted != 0 || quantity != 2;
}
