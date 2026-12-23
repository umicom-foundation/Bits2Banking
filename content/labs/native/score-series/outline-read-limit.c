/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/outline-read-limit.c
 *
 * PURPOSE:
 *   Identify which file exceeds a line capacity and check the next read.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "bounded.h"

static int inspect(const char *path)
{
    FILE *in = fopen(path, "rb");
    if (!in) {
        perror(path);
        return 2;
    }
    char text[17];
    enum line_state first = read_line(in, text, sizeof text);
    if (first == LINE_BAD)
        printf("%s line 1 rejected\n", path);
    else if (first == LINE_OK)
        printf("%s line 1 fits\n", path);
    else {
        fclose(in);
        return 2;
    }
    enum line_state second = read_line(in, text, sizeof text);
    if (fclose(in))
        return 2;
    if (second == LINE_OK)
        printf("Next [%s]\n", text);
    else if (second == LINE_BAD)
        puts("Next line rejected");
    else
        return 2;
    return 0;
}

int main(void)
{
    int first = inspect("loop-outline.txt");
    int second = inspect("loop-swapped.txt");
    return first || second ? 2 : 0;
}
