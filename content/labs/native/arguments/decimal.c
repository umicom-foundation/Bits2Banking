/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/arguments/decimal.c
 *
 * PURPOSE:
 *   Inspect where a decimal conversion ended before using its result.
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

int main(int argc, char *argv[])
{
    if (argc != 2) {
        fputs("Supply one integer.\n", stderr);
        return 1;
    }

    char *end;
    errno = 0;
    long value = strtol(argv[1], &end, 10);
    if (end == argv[1]) {
        fputs("No digits found.\n", stderr);
        return 1;
    }
    if (errno == ERANGE) {
        fputs("Outside the range of long.\n", stderr);
        return 1;
    }
    if (*end != '\0') {
        fprintf(stderr, "Unread text: %s\n", end);
        return 1;
    }
    printf("Value: %ld\n", value);
    return 0;
}
