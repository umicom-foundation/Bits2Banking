/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/protect-forward.c
 *
 * PURPOSE:
 *   Verify that refused requests leave the active visit and the forward visit available.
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
    struct Album guide = {0};
    struct Trail t = {0};
    size_t line;
    if (load_album("revised.csv", &guide, &line) != READ_OK) {
        puts("Check the guide");
        return 1;
    }
    const char *script[] = {"12", "17", "b", "17B", "999", "f"};
    for (size_t i = 0; i < sizeof script / sizeof script[0]; ++i) {
        struct PhotoMark view;
        enum BrowseResult answer = browse(&guide, &t, script[i], &view);
        printf("%s  %s  Current %d\n",
               script[i], browse_message(answer), on_screen(&t));
    }
    release_album(&guide);
    return 0;
}
