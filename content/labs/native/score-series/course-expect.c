/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/course-expect.c
 *
 * PURPOSE:
 *   Check text, newline presence and the next stream result for one supplied line.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "course-expect.h"
#include "course-sample.h"
#include "course-line.h"
#include <stdlib.h>
#include <string.h>

int expect_single(const char *data, size_t count, const char *text, int ended)
{
    FILE *io = sample_bytes(data, count);
    if (!io)
        return 2;
    struct course_line line = {0};
    enum course_read first = read_course_line(io, &line);
    int status;
    if (first == COURSE_FAILURE)
        status = 2;
    else if (first != COURSE_TEXT || line.ended != ended ||
             line.size != strlen(text) || strcmp(line.text, text))
        status = 1;
    else {
        enum course_read after = read_course_line(io, &line);
        status = after == COURSE_FAILURE ? 2 : after != COURSE_END;
    }
    free(line.text);
    return fclose(io) ? 2 : status;
}
