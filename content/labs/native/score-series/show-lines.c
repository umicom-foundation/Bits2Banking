/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/show-lines.c
 *
 * PURPOSE:
 *   Compare two ways to display the same line without changing the saved file.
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
    if (!in) {
        perror("scores.txt");
        return 1;
    }
    char line[16];
    while (fgets(line, sizeof line, in)) {
        if (puts(line) == EOF) {
            fclose(in);
            return 1;
        }
    }
    int failed = ferror(in);
    return fclose(in) != 0 || failed;
}
