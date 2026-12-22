/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/replay-the-walk.c
 *
 * PURPOSE:
 *   Distinguish the length of a saved route from the number of recent visits held by a viewer.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "route-file.h"
#include "photo-trail.h"
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    struct Route route = {0};
    struct Trail recent = {0};
    struct Album book = {0};
    size_t line;
    if (read_route("walk-marks.txt", &route, &line) != TOUR_OK ||
        load_album("revised.csv", &book, &line) != READ_OK) {
        puts("Check the route and guide");
        return 1;
    }
    for (size_t i = 0; i < route.count; ++i) {
        int id = route.stop[i];
        if (!album_find(&book, id)) {
            printf("Missing stop %zu\n", i + 1);
            release_album(&book);
            return 1;
        }
        visit(&recent, id);
    }
    release_album(&book);
    printf("Stops %zu  Recent %zu\n", route.count, recent.count);
    printf("Showing %d\n", on_screen(&recent));
    while (go_back(&recent)) printf("Back to %d\n", on_screen(&recent));
    printf("First saved stop %d\n", route.stop[0]);
    return 0;
}
