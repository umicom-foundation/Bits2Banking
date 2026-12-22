/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/end-of-number.c
 *
 * PURPOSE:
 *   Locate the first unconverted character and distinguish no digits from zero.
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

static void inspect(const char *text)
{
    char *end;
    errno = 0;
    long value = strtol(text, &end, 10);
    if (end == text)
        puts("No number");
    else if (errno == ERANGE)
        puts("Outside long range");
    else
        printf("Value: %ld  Remaining: [%s]\n", value, end);
}

int main(void)
{
    inspect("72x");
    inspect("72");
    inspect("0");
    inspect("x");
    return 0;
}
