/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/which-guide.c
 *
 * PURPOSE:
 *   Check the collection before looking up a photograph number.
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

enum Collection { RECEPTION, STUDIO };

struct Guide {
    enum Collection collection;
    const char *file;
};

struct Ticket {
    enum Collection collection;
    int id;
};

static void open_ticket(struct Ticket saved, struct Guide guide)
{
    if (saved.collection != guide.collection) {
        puts("Different guide");
        return;
    }
    struct Album book = {0};
    struct PhotoMark mark;
    size_t line;
    if (load_album(guide.file, &book, &line) != READ_OK) {
        puts("Cannot read guide");
        return;
    }
    if (locate_print(&book, saved.id, &mark))
        printf("%d  %s\n", saved.id, mark.photo.title);
    else
        puts("No matching photo");
    release_album(&book);
}

int main(void)
{
    struct Ticket ticket = {RECEPTION, 17};
    struct Guide tour = {STUDIO, "studio-tour.csv"};
    struct Guide update = {RECEPTION, "revised.csv"};
    open_ticket(ticket, tour);
    open_ticket(ticket, update);
    return 0;
}
