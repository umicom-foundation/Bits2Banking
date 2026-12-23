/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/outline-line-count.c
 *
 * PURPOSE:
 *   Count complete text lines and distinguish a rejected line from end of input.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "bounded.h"

int main(int argc, char **argv)
{
    if (argc != 2)
        return 2;
    FILE *in = fopen(argv[1], "rb");
    if (!in)
        return 2;
    size_t count = 0;
    char line[64];
    enum line_state state;
    while ((state = read_line(in, line, sizeof line)) == LINE_OK)
        ++count;
    if (fclose(in) || state != LINE_END) {
        puts("Could not count the complete file");
        return 2;
    }
    printf("Lines %zu\n", count);
    return 0;
}
