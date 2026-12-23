/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/title-bytes.c
 *
 * PURPOSE:
 *   Count recognised text bytes on the first two lines without storing the titles.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>
#include <stdint.h>

int main(void)
{
    FILE *in = fopen("wide-reference.txt", "rb");
    if (!in)
        return 2;
    for (int n = 1; n <= 2; ++n) {
        size_t count = 0;
        int ch;
        while ((ch = fgetc(in)) != EOF && ch != '\n' && ch != '\r') {
            if (count == SIZE_MAX || !ch) {
                fclose(in);
                return 2;
            }
            ++count;
        }
        /* The first two lines in this extract each have a line ending. */
        if (ch == '\r')
            ch = fgetc(in);
        if (ch != '\n') {
            fclose(in);
            return 2;
        }
        printf("Line %d has %zu bytes\n", n, count);
    }
    return fclose(in) ? 2 : 0;
}
