/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/parse_decimal.c
 *
 * PURPOSE:
 *   Check a decimal conversion.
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
#include <errno.h>

int main(void)
{
    const char *text = "72";
    char *end;
    errno = 0;
    long n = strtol(text, &end, 10);
    if (text == end || *end != '\0' || errno == ERANGE) {
        puts("Invalid");
        return 1;
    }
    printf("%ld\n", n);
    return 0;
}
