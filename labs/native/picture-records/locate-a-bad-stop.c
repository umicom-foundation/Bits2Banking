/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/locate-a-bad-stop.c
 *
 * PURPOSE:
 *   Report a file line precisely when a route has a heading or a missing stop.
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

static void inspect(const char *name)
{
    struct Route draft = {0};
    size_t line;
    enum RouteRead result = read_route(name, &draft, &line);
    printf("%s  %s", name, route_message(result));
    if (line) printf("  Line %zu", line);
    putchar('\n');
}

int main(void)
{
    inspect("torn-route.txt");
    inspect("no-stops.txt");
    inspect("walk-marks.txt");
    return 0;
}
