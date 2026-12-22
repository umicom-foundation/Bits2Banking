/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/read-position.c
 *
 * PURPOSE:
 *   Recognise one of three original positions and the exact field separator.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

static int position_of(const char *line)
{
    if (line[0] < '1' || line[0] > '3')
        return 0;
    if (line[1] != ':' || line[2] != ' ')
        return 0;
    return line[0] - '0';
}

int main(void)
{
    const char *lines[] = {"3: 33", "03: 33", "4: 33", "1: x"};
    for (size_t i = 0; i < sizeof lines / sizeof lines[0]; ++i)
        printf("[%s] -> %d\n", lines[i], position_of(lines[i]));
    return 0;
}
