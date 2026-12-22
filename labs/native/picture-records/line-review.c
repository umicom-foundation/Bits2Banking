/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/line-review.c
 *
 * PURPOSE:
 *   Remember the first difference, then finish both lines before comparing the next pair.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "line-review.h"
#include <stdint.h>

static int problem(int c)
{
    return c == CELL_INVALID || c == CELL_ERROR;
}

enum Review inspect_lines(struct Reader *a, struct Reader *b,
                          struct Difference *out)
{
    *out = (struct Difference){0};
    int x = read_cell(a);
    int y = read_cell(b);
    size_t column = 1;
    enum Review result = REVIEW_EQUAL;
    for (;;) {
        /* A bad byte later in a line still matters, even when we
           already know where the two lines begin to differ. */
        if (problem(x) || problem(y)) {
            *out = (struct Difference){column, x, y};
            return REVIEW_FAILURE;
        }
        if (x == CELL_END && y == CELL_END) return REVIEW_END;
        if (x != y && result == REVIEW_EQUAL) {
            *out = (struct Difference){column, x, y};
            if (x == CELL_END) result = REVIEW_RIGHT;
            else if (y == CELL_END) result = REVIEW_LEFT;
            else if (x < 0 && y < 0) result = REVIEW_ENDING;
            else result = REVIEW_TEXT;
        }

        /* A negative value holds this side at the boundary.
           Advancing both sides here would steal the next line. */
        if (x < 0 && y < 0) return result;
        if (column == SIZE_MAX) return REVIEW_LIMIT;
        ++column;
        if (x >= 0) x = read_cell(a);
        if (y >= 0) y = read_cell(b);
    }
}

const char *review_label(enum Review result)
{
    switch (result) {
    case REVIEW_END:     return "End of both files";
    case REVIEW_EQUAL:   return "Same";
    case REVIEW_TEXT:    return "Text differs";
    case REVIEW_ENDING:  return "Final newline differs";
    case REVIEW_LEFT:    return "Original only";
    case REVIEW_RIGHT:   return "Copy only";
    case REVIEW_FAILURE: return "Check input";
    case REVIEW_LIMIT:   return "Column limit reached";
    }
    return "Unexpected result";
}
