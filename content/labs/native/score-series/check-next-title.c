/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/check-next-title.c
 *
 * PURPOSE:
 *   Check the contents following an empty line and require a clean end.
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
#include <string.h>

int main(void)
{
    const char data[] = "\n43. Nested loops\n";
    FILE *io = sample_bytes(data, sizeof data - 1);
    if (!io)
        return 2;
    struct course_line row = {0};
    int blank = read_course_line(io, &row) == COURSE_TEXT && !row.size;
    int next = read_course_line(io, &row) == COURSE_TEXT &&
               !strcmp(row.text, "43. Nested loops");
    int end = read_course_line(io, &row) == COURSE_END;
    printf("Blank %d  Title %d  End %d\n", blank, next, end);
    free(row.text);
    if (fclose(io))
        return 2;
    return !(blank && next && end);
}
