/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/course-line.c
 *
 * PURPOSE:
 *   Grow a reusable buffer for plain text and keep end of input distinct from an empty line.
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

/* A ceiling of 4096 bytes includes the string terminator. All capacities
   are powers of two so doubling below the ceiling cannot overflow. */
static int reserve(struct course_line *line)
{
    if (line->size + 1 < line->capacity)
        return 1;
    if (line->capacity >= 4096)
        return 0;
    size_t next = line->capacity ? 2 * line->capacity : 64;
    char *grown = realloc(line->text, next);
    if (!grown)
        return 0;
    line->text = grown;
    line->capacity = next;
    return 1;
}

enum course_read read_course_line(FILE *in, struct course_line *line)
{
    line->size = 0;
    line->ended = 0;
    if (!line->capacity && !reserve(line))
        return COURSE_FAILURE;
    for (;;) {
        int ch = fgetc(in);
        if (ch == EOF) {
            if (ferror(in))
                return COURSE_FAILURE;
            if (!line->size)
                return COURSE_END;
            break;
        }
        if (ch == '\r') {
            ch = fgetc(in);
            if (ch != '\n')
                return COURSE_FAILURE;
        }
        if (ch == '\n') {
            line->ended = 1;
            break;
        }
        if (!ch || !reserve(line))
            return COURSE_FAILURE;
        line->text[line->size++] = (char)ch;
    }
    line->text[line->size] = '\0';
    return COURSE_TEXT;
}
