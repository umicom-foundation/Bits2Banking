/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/arguments/score.c
 *
 * PURPOSE:
 *   Keep the conversion separate from the rule for an allowed score.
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
    int score;
    if (argc != 2 || !read_score(argv[1], &score)) {
        fputs("Supply one score from 0 to 100.\n", stderr);
        return 1;
    }
    printf("Score: %d\n", score);
    return 0;
}
