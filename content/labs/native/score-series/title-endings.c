/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/title-endings.c
 *
 * PURPOSE:
 *   Compare identical text with and without a final line ending.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "course-duo.h"
#include <string.h>

static int prepare(FILE *io, int ending)
{
    if (fputs("82. Dynamic Memory Allocation: malloc, calloc, realloc and free", io) == EOF)
        return 0;
    if (ending && fputc('\n', io) == EOF)
        return 0;
    return fseek(io, 0, SEEK_SET) == 0;
}

int main(void)
{
    FILE *a = tmpfile();
    if (!a)
        return 2;
    FILE *b = tmpfile();
    if (!b) {
        fclose(a);
        return 2;
    }
    struct course_duo pair = {0};
    int ready = prepare(a, 1) && prepare(b, 0) && read_duo(a, b, &pair) == 1 &&
                pair.a == COURSE_TEXT && pair.b == COURSE_TEXT;
    if (ready) {
        int same = !strcmp(pair.first.text, pair.second.text);
        int endings = pair.first.ended == pair.second.ended;
        printf("Equal text %d\n", same);
        printf("Equal text and ending %d\n", same && endings);
    }
    free_duo(&pair);
    int left = fclose(a);
    int right = fclose(b);
    return !ready || left || right ? 2 : 0;
}
