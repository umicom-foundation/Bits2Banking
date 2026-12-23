/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/swapped-topics.c
 *
 * PURPOSE:
 *   Distinguish a known lesson number from a correct number and title pair.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "topic-file.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct topics list;
    size_t bad;
    int status = load_topics("loop-swapped.txt", &list, &bad);
    if (status)
        return status;
    size_t known = 0, correct = 0;
    for (size_t i = 0; i < list.count; ++i) {
        const struct topic *row = &list.rows[i];
        const struct topic *ref = by_number(&outline, row->number);
        if (!ref)
            continue;
        ++known;
        if (!strcmp(ref->title, row->title))
            ++correct;
        else
            printf("Check %d\n", row->number);
    }
    printf("Known %zu  Correct %zu\n", known, correct);
    return 0;
}
