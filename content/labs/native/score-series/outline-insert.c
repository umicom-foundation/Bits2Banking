/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/outline-insert.c
 *
 * PURPOSE:
 *   Find every single removal that restores the shorter list without choosing among repeats.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "outline-insert.h"
#include <string.h>

struct positions extra_line(const char *const *shorter, size_t count,
                            const char *const *longer, size_t total)
{
    struct positions none = {0, 0};
    if (total <= count || total - count != 1)
        return none;
    size_t front = 0, back = 0;
    while (front < count && !strcmp(shorter[front], longer[front]))
        ++front;
    /* Scan independently. Repeated lines can belong to both matches. */
    while (back < count && !strcmp(shorter[count - 1 - back], longer[total - 1 - back]))
        ++back;
    /* A removal needs all earlier and all later lines to match. */
    if (count - back > front)
        return none;
    return (struct positions){count - back + 1, front + 1};
}
