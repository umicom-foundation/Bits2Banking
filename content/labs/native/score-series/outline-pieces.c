/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/outline-pieces.c
 *
 * PURPOSE:
 *   Show two consecutive reads from the same line using a small buffer.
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
    FILE *in = fopen("loop-outline.txt", "r");
    if (!in)
        return 2;
    char piece[9];
    for (int i = 1; i <= 2; ++i) {
        if (!fgets(piece, sizeof piece, in)) {
            fclose(in);
            return 2;
        }
        printf("Read %d [%s]\n", i, piece);
        if (strchr(piece, '\n'))
            break;
    }
    return fclose(in) ? 2 : 0;
}
