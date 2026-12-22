/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/resume-the-strip.c
 *
 * PURPOSE:
 *   Read one saved number into a fresh history and show what the file leaves out.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "saved-mark.h"
#include "photo-trail.h"
#include "photo-mark.h"
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    int id;
    enum MarkRead status = read_mark("window.txt", &id);
    if (status != MARK_OK) {
        puts(mark_message(status));
        return 1;
    }
    struct Album book = {0};
    size_t line;
    if (load_album("revised.csv", &book, &line) != READ_OK) {
        puts("Check revised.csv");
        return 1;
    }
    struct PhotoMark view;
    struct Trail today = {0};
    if (locate_print(&book, id, &view)) {
        visit(&today, id);
        printf("Opened %s  Visits %zu\n", view.photo.title, today.count);
        if (!go_back(&today)) puts("No earlier visit");
    } else {
        puts("This edition has no matching photo");
    }
    release_album(&book);
    return today.count == 0;
}
