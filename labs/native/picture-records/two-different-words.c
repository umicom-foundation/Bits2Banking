/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/two-different-words.c
 *
 * PURPOSE:
 *   Prepare the request before checking the number of words.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "word-pair.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Results answers;
    if (load_shelf("signs.txt", &desk).result != SHELF_OK) return 1;
    const char *requests[] = {
        " SIGN  east ", "sign", "new east one",
        "sign SIGN", "east!", "west door"
    };
    for (size_t i = 0; i < sizeof requests / sizeof requests[0]; ++i) {
        enum PairReply r = match_pair(&desk, requests[i], &answers);
        printf("[%s]  %s  %zu\n", requests[i], pair_reply(r), answers.count);
    }
    return 0;
}
