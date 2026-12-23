/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/title-longest.c
 *
 * PURPOSE:
 *   Reuse one allocation and remember the position of the longest course title.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "course-line.h"
#include <stdlib.h>

int main(void)
{
    FILE *in = fopen("wide-reference.txt", "rb");
    if (!in)
        return 2;
    struct course_line row = {0};
    size_t n = 0, longest = 0, position = 0;
    enum course_read state;
    while ((state = read_course_line(in, &row)) == COURSE_TEXT) {
        ++n;
        printf("%zu  %zu  %zu\n", n, row.size, row.capacity);
        if (!position || row.size > longest) {
            position = n;
            longest = row.size;
        }
    }
    free(row.text);
    if (fclose(in) || state != COURSE_END)
        return 2;
    if (position)
        printf("Longest line %zu  Bytes %zu\n", position, longest);
    else
        puts("Empty file");
    return 0;
}
