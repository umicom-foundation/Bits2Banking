/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/average/read.c
 *
 * PURPOSE:
 *   Read saved integers in a loop and distinguish a failed conversion from end of file.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

int main(void)
{
    FILE *in = fopen("scores.txt", "r");
    if (in == NULL) {
        fputs("Cannot open scores.txt\n", stderr);
        return 1;
    }

    int score;
    int status;
    size_t count = 0;
    double sum = 0.0;
    while ((status = fscanf(in, "%d", &score)) == 1) {
        sum += score;
        ++count;
    }

    int failed = ferror(in);
    int ended = feof(in);
    int closed = fclose(in);
    if (failed || closed != 0) {
        fputs("File error\n", stderr);
        return 1;
    }
    if (status != EOF || !ended || count != 3) {
        fputs("Expected three scores\n", stderr);
        return 1;
    }
    printf("Count = %zu, mean = %.2f\n", count, sum / count);
    return 0;
}
