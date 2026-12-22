/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/number-request.c
 *
 * PURPOSE:
 *   Distinguish a missing photograph from a request the guide cannot read.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "mark-number.h"
#include <stdio.h>

static void request(const char *text)
{
    int number;
    if (mark_number(text, &number))
        printf("[%s]  Look for %d\n", text, number);
    else
        printf("[%s]  Check number\n", text);
}

int main(void)
{
    request("44");
    request("44A");
    request("044");
    request("44 ");
    request("99");
    return 0;
}
