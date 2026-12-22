/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/read-the-walk.c
 *
 * PURPOSE:
 *   Follow the stops in a file and preserve the return journey.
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
    struct Route tour = {0};
    size_t line;
    enum RouteRead result = read_route("walk-marks.txt", &tour, &line);
    if (result != TOUR_OK) {
        puts(route_message(result));
        return 1;
    }
    for (size_t i = 0; i < tour.count; ++i)
        printf("Stop %zu  Photo %d\n", i + 1, tour.stop[i]);
    return 0;
}
