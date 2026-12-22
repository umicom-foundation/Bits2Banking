/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/open-a-visit.c
 *
 * PURPOSE:
 *   Recognise two commands and resolve a number before accepting a visit.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "browse-photo.h"
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    struct Album book = {0};
    struct Trail trail = {0};
    size_t line;
    if (load_album("revised.csv", &book, &line) != READ_OK) {
        puts("Check revised.csv");
        return 1;
    }
    const char *requests[] = {"12", "17", "b", "f"};
    for (size_t i = 0; i < sizeof requests / sizeof requests[0]; ++i) {
        struct PhotoMark view;
        enum BrowseResult r = browse(&book, &trail, requests[i], &view);
        if (r == SHOWN)
            printf("%s  Page %zu  %s\n", requests[i], view.page, view.photo.title);
        else
            puts(browse_message(r));
    }
    release_album(&book);
    return 0;
}
