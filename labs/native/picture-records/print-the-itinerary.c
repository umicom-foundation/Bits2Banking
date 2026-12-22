/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/print-the-itinerary.c
 *
 * PURPOSE:
 *   Find each stop in two guides without renumbering a missing photograph.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "route-file.h"
#include "album-file.h"
#include "photo-mark.h"
#include <stdio.h>

static void print_page(const struct Album *guide, int id)
{
    struct PhotoMark found;
    if (locate_print(guide, id, &found))
        printf("  %zu", found.page);
    else
        printf("  -");
}

int main(void)
{
    struct Route route = {0};
    struct Album full = {0}, small = {0};
    size_t line;
    if (read_route("walk-marks.txt", &route, &line) != TOUR_OK) {
        puts("Check the walk");
        return 1;
    }
    if (load_album("revised.csv", &full, &line) != READ_OK ||
        load_album("pocket-guide.csv", &small, &line) != READ_OK) {
        release_album(&full);
        release_album(&small);
        puts("Check the two editions");
        return 1;
    }
    puts("Stop  Photo  Revised  Pocket");
    for (size_t i = 0; i < route.count; ++i) {
        int id = route.stop[i];
        printf("%zu  %d", i + 1, id);
        print_page(&full, id);
        print_page(&small, id);
        putchar('\n');
    }
    release_album(&small);
    release_album(&full);
    return 0;
}
