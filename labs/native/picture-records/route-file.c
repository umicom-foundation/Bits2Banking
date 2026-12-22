/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/route-file.c
 *
 * PURPOSE:
 *   Collect a bounded set of picture numbers without dropping a return visit.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "route-file.h"
#include "mark-number.h"
#include "row.h"
#include <string.h>

static enum RouteRead collect(FILE *file, struct Route *draft, size_t *line)
{
    struct Row row;
    *line = 1;
    enum RowResult result = read_row(file, &row);
    if (result == ROW_ERROR) return TOUR_ACCESS;
    if (result != ROW_OK || strcmp(row.text, "reception") != 0)
        return TOUR_GUIDE;

    for (;;) {
        *line = draft->count + 2;
        result = read_row(file, &row);
        if (result == ROW_ERROR) return TOUR_ACCESS;
        if (result == ROW_END) return draft->count ? TOUR_OK : TOUR_EMPTY;
        /* Look for the end first. Eight complete stops still fit. */
        if (draft->count == STOP_LIMIT) return TOUR_FULL;
        int id;
        if (result != ROW_OK || !mark_number(row.text, &id))
            return TOUR_NUMBER;
        draft->stop[draft->count++] = id;
    }
}

enum RouteRead read_route(const char *name, struct Route *out, size_t *line)
{
    *line = 0;
    FILE *file = fopen(name, "rb");
    if (!file) return TOUR_ACCESS;

    struct Route draft = {0};
    enum RouteRead result = collect(file, &draft, line);
    if (fclose(file) != 0) result = TOUR_ACCESS;
    if (result == TOUR_OK || result == TOUR_ACCESS) *line = 0;
    if (result == TOUR_OK) *out = draft;
    return result;
}

const char *route_message(enum RouteRead result)
{
    switch (result) {
    case TOUR_OK:     return "Ready";
    case TOUR_ACCESS: return "Check file access";
    case TOUR_GUIDE:  return "Expected reception";
    case TOUR_EMPTY:  return "Add a first stop";
    case TOUR_FULL:   return "Eight stops maximum";
    case TOUR_NUMBER: return "Check the photo number";
    }
    return "Check route";
}
