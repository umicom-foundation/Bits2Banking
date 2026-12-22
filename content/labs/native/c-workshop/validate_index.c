/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/validate_index.c
 *
 * PURPOSE:
 *   Separate a conversion error from a valid number outside the array.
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

int main(int argc, char **argv)
{
    const int scores[] = {72, 73, 33};
    if (argc != 2) { puts("Supply one index"); return 1; }
    char *end;
    errno = 0;
    long pos = strtol(argv[1], &end, 10);
    if (end == argv[1] || *end != '\0') {
        puts("Expected a decimal integer");
        return 1;
    }
    if (errno == ERANGE || pos < 0 ||
        (unsigned long)pos >= sizeof scores / sizeof scores[0]) {
        puts("Index out of range");
        return 1;
    }
    printf("Score: %d\n", scores[pos]);
    return 0;
}
