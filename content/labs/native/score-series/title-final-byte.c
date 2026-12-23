/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/title-final-byte.c
 *
 * PURPOSE:
 *   Read the final title even when its last letter is followed immediately by EOF.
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
    FILE *io = tmpfile();
    if (!io)
        return 2;
    const char last[] = "82. Dynamic Memory Allocation: malloc, calloc, realloc and free";
    if (fputs(last, io) == EOF || fseek(io, 0, SEEK_SET)) {
        fclose(io);
        return 2;
    }
    struct course_line row = {0};
    enum course_read first = read_course_line(io, &row);
    if (first == COURSE_TEXT && row.size) {
        printf("Bytes %zu\n", row.size);
        printf("Last [%c]\n", row.text[row.size - 1]);
        printf("Has ending %d\n", row.ended);
    }
    enum course_read next = read_course_line(io, &row);
    free(row.text);
    if (fclose(io) || first != COURSE_TEXT || next != COURSE_END)
        return 2;
    puts("Next read reached the end");
    return 0;
}
