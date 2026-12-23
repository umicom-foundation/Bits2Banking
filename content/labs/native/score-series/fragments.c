/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/fragments.c
 *
 * PURPOSE:
 *   Trace the characters consumed by successive calls with a small buffer.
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

int main(void)
{
    FILE *in = fopen("scores.txt", "r");
    if (!in) {
        perror("scores.txt");
        return 1;
    }
    char part[5];
    int calls = 0;
    while (calls < 2 && fgets(part, sizeof part, in)) {
        ++calls;
        size_t n = strcspn(part, "\n");
        printf("Call %d: [%.*s] newline=%d\n",
               calls, (int)n, part, part[n] == '\n');
    }
    int failed = ferror(in);
    return fclose(in) != 0 || failed;
}
