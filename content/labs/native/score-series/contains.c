/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/contains.c
 *
 * PURPOSE:
 *   Use substring search to locate all matching score strings.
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

int main(int argc, char **argv)
{
    if (argc != 2 || !argv[1][0]) {
        puts("Supply nonempty text");
        return 2;
    }
    const char *scores[] = {"72", "73", "33"};
    int matches = 0;
    for (int i = 0; i < 3; ++i)
        if (strstr(scores[i], argv[1])) {
            printf("%d: %s\n", i + 1, scores[i]);
            ++matches;
        }
    printf("Matches: %d\n", matches);
    return matches == 0;
}
