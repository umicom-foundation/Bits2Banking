/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/title-mark.c
 *
 * PURPOSE:
 *   Use a checked one-based column to inspect one byte of a complete title.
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

static void locate(const struct course_line *row, size_t col)
{
    if (!col || col > row->size) {
        printf("Column %zu outside text\n", col);
        return;
    }
    printf("Column %zu [%c]\n", col, row->text[col - 1]);
}

int main(void)
{
    FILE *in = fopen("wide-reference.txt", "rb");
    if (!in)
        return 2;
    struct course_line row = {0};
    int ready = read_course_line(in, &row) == COURSE_TEXT &&
                read_course_line(in, &row) == COURSE_TEXT;
    if (ready) {
        locate(&row, 74);
        locate(&row, 79);
        locate(&row, 80);
    }
    free(row.text);
    return fclose(in) || !ready ? 2 : 0;
}
