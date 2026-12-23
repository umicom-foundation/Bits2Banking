/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/course-line.h
 *
 * PURPOSE:
 *   Store a complete text line and remember whether the file supplied an ending.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_COURSE_LINE_H
#define BTB_COURSE_LINE_H
#include <stdio.h>

struct course_line {
    char *text;
    size_t size, capacity;
    int ended;
};

enum course_read { COURSE_FAILURE = -1, COURSE_END, COURSE_TEXT };

/* Start with {0}. Read the fields only after COURSE_TEXT. The caller
   frees text once after the last read, even if a read failed. */
enum course_read read_course_line(FILE *in, struct course_line *line);
#endif
