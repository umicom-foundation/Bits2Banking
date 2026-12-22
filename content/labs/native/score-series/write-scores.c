/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/write-scores.c
 *
 * PURPOSE:
 *   Write one decimal score per line and check the stream at close.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

int write_scores(FILE *out, const int *values, size_t count)
{
    for (size_t i = 0; i < count; ++i)
        if (fprintf(out, "%d\n", values[i]) < 0)
            return 0;
    return 1;
}

int main(void)
{
    int scores[] = {72, 73, 33};
    FILE *out = fopen("results.txt", "wx");
    if (!out) {
        fputs("Cannot create results.txt\n", stderr);
        return 1;
    }
    int ok = write_scores(out, scores, sizeof scores / sizeof scores[0]);
    if (fclose(out) != 0 || !ok) {
        fputs("Write failed\n", stderr);
        return 2;
    }
    puts("Saved results.txt");
    return 0;
}
