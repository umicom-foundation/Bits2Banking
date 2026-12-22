/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/clear-old-answers.c
 *
 * PURPOSE:
 *   Check that a previous result cannot be selected after an empty, invalid or unsuccessful request.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "partial.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    if (load_shelf("visit-names.txt", &desk).result != SHELF_OK) return 1;

    struct Results menu;
    const char *requests[] = {"east", "east!", "south"};
    for (size_t i = 0; i < 3; ++i) {
        enum FindReply r = find_labels(&desk, requests[i], AT_START, &menu);
        printf("[%s]  %s  Choices %zu\n", requests[i], find_reply(r), menu.count);
    }
    printf("Saved names %zu\n", desk.count);
    return 0;
}
