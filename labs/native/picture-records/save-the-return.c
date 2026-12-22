/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/save-the-return.c
 *
 * PURPOSE:
 *   Write a reverse route to a fresh file and compare every stop after reopening it.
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

static int save_return(const char *name, const struct Route *walk)
{
    FILE *file = fopen(name, "wbx");
    if (!file) return 0;
    int ok = fprintf(file, "reception\n") >= 0;
    /* Test before subtracting so the unsigned index cannot wrap. */
    for (size_t end = walk->count; ok && end > 0; --end)
        ok = fprintf(file, "%d\n", walk->stop[end - 1]) >= 0;
    int closed = fclose(file) == 0;
    return ok && closed;
}

int main(void)
{
    const char *name = "return-walk.txt";
    struct Route walk = {0}, back = {0};
    size_t line;
    if (read_route("walk-marks.txt", &walk, &line) != TOUR_OK) {
        puts("Check the outward walk");
        return 1;
    }
    if (!save_return(name, &walk)) {
        puts("Check the destination or an unfinished file");
        return 1;
    }
    if (read_route(name, &back, &line) != TOUR_OK || walk.count != back.count) {
        puts("Check the saved route and its length");
        return 1;
    }
    for (size_t i = 0; i < back.count; ++i) {
        if (back.stop[i] != walk.stop[walk.count - 1 - i]) {
            printf("Check return stop %zu\n", i + 1);
            return 1;
        }
        printf("Return %zu  Photo %d\n", i + 1, back.stop[i]);
    }
    puts("All stops agree");
    return 0;
}
