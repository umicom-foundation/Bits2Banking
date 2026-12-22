/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/search-spelling.c
 *
 * PURPOSE:
 *   Use one function to prepare a short English search request.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "partial.h"
#include <stdio.h>

int main(void)
{
    const char *requests[] = {"  East  L ", "BAY 2", "   ", "east!", "meeting rooms"};
    for (size_t i = 0; i < 5; ++i) {
        char copy[NAME_LIMIT + 1];
        enum FindReply result = prepare_part(requests[i], copy);
        if (result == SEARCHED)
            printf("Search [%s]\n", copy);
        else
            puts(find_reply(result));
    }
    return 0;
}
