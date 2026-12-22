/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/keep-the-walk.c
 *
 * PURPOSE:
 *   Use a temporary route so a partial reading cannot replace the current walk.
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

static void show(const struct Route *route)
{
    printf("Walk");
    for (size_t i = 0; i < route->count; ++i)
        printf(" %d", route->stop[i]);
    putchar('\n');
}

int main(void)
{
    struct Route current = {0};
    size_t line;
    if (read_route("walk-marks.txt", &current, &line) != TOUR_OK) {
        puts("Check the starting route");
        return 1;
    }
    show(&current);
    const char *changes[] = {"torn-route.txt", "long-route.txt", "full-route.txt"};
    for (size_t i = 0; i < sizeof changes / sizeof changes[0]; ++i) {
        enum RouteRead result = read_route(changes[i], &current, &line);
        puts(route_message(result));
        show(&current);
    }
    return 0;
}
