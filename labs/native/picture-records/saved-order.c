/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/saved-order.c
 *
 * PURPOSE:
 *   Preserve the reader’s sequence, including a repeated request and an unavailable photograph.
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

int main(void)
{
    const int route[] = {12, 42, 17, 30, 12};
    struct Album book = {0};
    size_t line;
    if (load_album("pocket-guide.csv", &book, &line) != READ_OK)
        return 1;
    for (size_t i = 0; i < sizeof route / sizeof route[0]; ++i) {
        struct PhotoMark mark;
        printf("Stop %zu  ID %d  ", i + 1, route[i]);
        if (locate_print(&book, route[i], &mark))
            printf("Page %zu\n", mark.page);
        else
            puts("Ask for full guide");
    }
    release_album(&book);
    return 0;
}
