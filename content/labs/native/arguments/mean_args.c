/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/arguments/mean_args.c
 *
 * PURPOSE:
 *   Validate all three arguments before calculating their mean.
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

/* Publish the result only when the complete argument is in range. */
static int read_score(const char *text, int *out)
{
    char *end;
    errno = 0;
    long n = strtol(text, &end, 10);
    if (end == text || *end != '\0' || errno == ERANGE) {
        return 0;
    }
    if (n < 0 || n > 100) {
        return 0;
    }
    *out = (int)n;
    return 1;
}

int main(int argc, char *argv[])
{
    if (argc != 4) {
        fputs("Supply three scores.\n", stderr);
        return 1;
    }

    int total = 0;
    for (int i = 1; i < argc; ++i) {
        int value;
        if (!read_score(argv[i], &value)) {
            fprintf(stderr, "Check score %d.\n", i);
            return 1;
        }
        total += value;
    }
    printf("Total: %d\nMean: %.2f\n", total, total / 3.0);
    return 0;
}
