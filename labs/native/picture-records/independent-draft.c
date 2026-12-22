/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/independent-draft.c
 *
 * PURPOSE:
 *   Build an independent draft and show that editing its first caption cannot change the original.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "album-copy.h"
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    struct Album first = {0}, draft = {0};
    size_t line;
    if (load_album("five-views.csv", &first, &line) != READ_OK) return 1;
    if (!copy_album(&first, &draft)) {
        release_album(&first);
        return 1;
    }
    draft.items[0].title[0] = 'B';
    printf("Draft: %s\n", draft.items[0].title);
    release_album(&draft);
    printf("Original: %s\n", first.items[0].title);
    release_album(&first);
    return 0;
}
