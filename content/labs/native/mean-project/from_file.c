/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/mean-project/from_file.c
 *
 * PURPOSE:
 *   Use the same mean function after checking the three scores saved by the course writer.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "mean.h"
#include <stdio.h>

int main(void)
{
    FILE *in = fopen("scores.txt", "r");
    if (in == NULL) {
        fputs("Cannot open scores.txt\n", stderr);
        return 1;
    }

    /* Read only the writer's file of small integers. Keep room for
       exactly three scores and check for extra input separately. */
    int scores[3];
    size_t count = 0;
    while (count < 3 && fscanf(in, "%d", &scores[count]) == 1) {
        ++count;
    }

    char extra;
    int tail = fscanf(in, " %c", &extra);
    int failed = ferror(in);
    int ended = feof(in);
    int closed = fclose(in);
    if (failed || closed != 0) {
        fputs("File error\n", stderr);
        return 1;
    }
    if (count != 3 || tail != EOF || !ended) {
        fputs("Expected three scores\n", stderr);
        return 1;
    }
    printf("Count = %zu, mean = %.2f\n", count, mean(scores, count));
    return 0;
}
