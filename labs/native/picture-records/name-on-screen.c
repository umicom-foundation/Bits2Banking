/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/name-on-screen.c
 *
 * PURPOSE:
 *   Use the current visit to supply the photo number for a new name.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "named-marks.h"
#include "photo-trail.h"
#include <stdio.h>

static void remember(struct Shelf *s, const struct Trail *trail,
                     const char *request)
{
    if (request[0] != '+') {
        puts("Use + before a name");
        return;
    }
    int id = on_screen(trail);
    if (!id) {
        puts("Choose a photo first");
        return;
    }
    puts(change_message(add_mark(s, request + 1, id)));
}

int main(void)
{
    struct Shelf s = {0};
    struct Trail visits = {0};
    remember(&s, &visits, "+arrival");
    visit(&visits, 12);
    remember(&s, &visits, "+arrival");
    visit(&visits, 21);
    remember(&s, &visits, "+arrival");
    if (s.count) printf("%s=%d\n", s.card[0].name, s.card[0].photo);
    return 0;
}
