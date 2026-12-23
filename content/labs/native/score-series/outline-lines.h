/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/outline-lines.h
 *
 * PURPOSE:
 *   Keep a bounded set of course lines with a separate length and owned character arrays.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_OUTLINE_LINES_H
#define BTB_OUTLINE_LINES_H
#include <stddef.h>
enum { OUTLINE_ROWS = 8, OUTLINE_WIDTH = 64 };
struct outline_lines {
    char text[OUTLINE_ROWS][OUTLINE_WIDTH];
    size_t count;
};

int load_lines(const char *name, struct outline_lines *lines);
void line_views(const struct outline_lines *lines, const char **views);
#endif
