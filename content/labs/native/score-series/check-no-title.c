/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/check-no-title.c
 *
 * PURPOSE:
 *   Distinguish a file of zero bytes from one terminated empty line.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "course-sample.h"
#include "course-line.h"
#include <stdlib.h>

int main(void)
{
    FILE *empty = sample_bytes("", 0);
    if (!empty)
        return 2;
    FILE *blank = sample_bytes("\n", 1);
    if (!blank) {
        fclose(empty);
        return 2;
    }
    struct course_line row = {0};
    int a = read_course_line(empty, &row) == COURSE_END;
    int b = read_course_line(blank, &row) == COURSE_TEXT &&
            row.size == 0 && row.ended;
    printf("Empty file ended %d\nBlank line read %d\n", a, b);
    free(row.text);
    int left = fclose(empty);
    int right = fclose(blank);
    if (left || right)
        return 2;
    return !(a && b);
}
