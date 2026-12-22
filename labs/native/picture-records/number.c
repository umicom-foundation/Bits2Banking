/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/number.c
 *
 * PURPOSE:
 *   Read the stopping position left by a decimal conversion.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <errno.h>
#include <stdio.h>
#include <stdlib.h>

static void examine(const char *text)
{
    char *end;
    errno = 0;
    long value = strtol(text, &end, 10);
    if (end == text) {
        puts("No number");
    } else if (errno == ERANGE) {
        puts("Outside long range");
    } else {
        printf("Number %ld, left [%s]\n", value, end);
    }
}

int main(void)
{
    examine("12x");
    examine("12");
    examine("gate");
    return 0;
}
