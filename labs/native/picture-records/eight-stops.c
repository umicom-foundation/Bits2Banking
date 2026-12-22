/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/eight-stops.c
 *
 * PURPOSE:
 *   Accept eight stops and refuse a ninth before writing outside the array.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "route-file.h"
#include <stdio.h>

int main(void)
{
    const char *names[] = {"full-route.txt", "long-route.txt"};
    for (size_t i = 0; i < 2; ++i) {
        struct Route route = {0};
        size_t line;
        enum RouteRead result = read_route(names[i], &route, &line);
        if (result == TOUR_OK)
            printf("%s  %zu stops  Last photo %d\n",
                   names[i], route.count, route.stop[route.count - 1]);
        else if (line)
            printf("%s  %s  Line %zu\n", names[i], route_message(result), line);
        else
            puts(route_message(result));
    }
    return 0;
}
