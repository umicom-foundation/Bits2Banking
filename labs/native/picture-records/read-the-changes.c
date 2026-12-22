/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/read-the-changes.c
 *
 * PURPOSE:
 *   Make two independent decisions about an old bookmark and a new match.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "photo-mark.h"
#include "album-file.h"
#include <stdio.h>
#include <string.h>

static void compare(const struct Album *a, const struct Album *b, int id)
{
    struct PhotoMark old, now;
    if (!locate_print(a, id, &old) || !locate_print(b, id, &now)) {
        printf("%d  Cannot compare\n", id);
        return;
    }
    int moved = old.page != now.page;
    int renamed = strcmp(old.photo.title, now.photo.title) != 0;
    printf("%d  %s  %s\n", id, moved ? "Moved" : "Same page",
           renamed ? "Renamed" : "Same title");
}

int main(void)
{
    struct Album a = {0}, b = {0};
    size_t line;
    int ready = load_album("reception.csv", &a, &line) == READ_OK &&
                load_album("revised.csv", &b, &line) == READ_OK;
    if (ready) {
        compare(&a, &b, 30);
        compare(&a, &b, 42);
        compare(&a, &b, 17);
    }
    release_album(&b);
    release_album(&a);
    return !ready;
}
