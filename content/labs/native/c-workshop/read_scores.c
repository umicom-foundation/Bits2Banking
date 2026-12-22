/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/read_scores.c
 *
 * PURPOSE:
 *   Read one line at a time, validate the integer and calculate the mean of three scores.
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
#include <string.h>

int main(void)
{
    int scores[3];
    size_t count = 0;
    while (count < 3) {
        char line[64];
        printf("Score %zu: ", count + 1);
        if (fflush(stdout) != 0) return 1;
        if (!fgets(line, sizeof line, stdin)) {
            puts(ferror(stdin) ? "Read error" : "Incomplete input");
            return 1;
        }
        char *newline = strchr(line, '\n');
        if (!newline) {
            puts("Long or unfinished line");
            return 1;
        }
        *newline = '\0';
        char *end;
        errno = 0;
        long value = strtol(line, &end, 10);
        if (line == end || *end != '\0' || errno == ERANGE ||
            value < 0 || value > 100) {
            puts("Enter a whole number from 0 to 100");
            continue;
        }
        scores[count] = (int)value;
        ++count;
    }
    int sum = 0;
    for (size_t i = 0; i < count; ++i) sum += scores[i];
    printf("Mean: %.2f\n", (double)sum / count);
    return 0;
}
