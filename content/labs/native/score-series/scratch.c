/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/scratch.c
 *
 * PURPOSE:
 *   Write a zero byte and a second valid row to a temporary binary stream.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>
#include <string.h>
#include "bounded.h"

int main(void)
{
    const char input[] = "1: 7\0" "2\n2: 73\n";
    FILE *file = tmpfile();
    if (!file) {
        perror("tmpfile");
        return 2;
    }
    size_t n = sizeof input - 1;
    if (fwrite(input, 1, n, file) != n || fseek(file, 0, SEEK_SET) != 0) {
        fclose(file);
        return 2;
    }
    char line[7];
    int rejected = read_line(file, line, sizeof line) == LINE_BAD;
    int recovered = read_line(file, line, sizeof line) == LINE_OK &&
                    strcmp(line, "2: 73") == 0;
    if (fclose(file) != 0)
        return 2;
    printf("Rejected: %d  Recovered: %d\n", rejected, recovered);
    return !(rejected && recovered);
}
