/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/route-file.h
 *
 * PURPOSE:
 *   Describe the order of a short reception tour and identify a rejected input line.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_ROUTE_FILE_H
#define BTB_ROUTE_FILE_H

#include <stddef.h>

enum { STOP_LIMIT = 8 };
struct Route {
    size_t count;
    int stop[STOP_LIMIT];
};

enum RouteRead {
    TOUR_OK, TOUR_ACCESS, TOUR_GUIDE, TOUR_EMPTY, TOUR_FULL, TOUR_NUMBER
};

/* Zero means no specific row is at fault. Only TOUR_OK replaces out. */
enum RouteRead read_route(const char *name, struct Route *out, size_t *line);
const char *route_message(enum RouteRead result);

#endif
