/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/course-duo.c
 *
 * PURPOSE:
 *   Advance both streams once and release their independent allocations together.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "course-duo.h"
#include <stdlib.h>

int read_duo(FILE *left, FILE *right, struct course_duo *pair)
{
    pair->a = read_course_line(left, &pair->first);
    pair->b = read_course_line(right, &pair->second);
    if (pair->a == COURSE_FAILURE || pair->b == COURSE_FAILURE)
        return -1;
    return pair->a == COURSE_TEXT || pair->b == COURSE_TEXT;
}

void free_duo(struct course_duo *pair)
{
    free(pair->first.text);
    free(pair->second.text);
    *pair = (struct course_duo){0};
}
