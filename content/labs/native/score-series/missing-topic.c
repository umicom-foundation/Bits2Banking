/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/missing-topic.c
 *
 * PURPOSE:
 *   Report missing numbers separately from altered titles in a course file.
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
    struct topics a, b;
    size_t bad;
    int status = load_topics("loop-outline.txt", &a, &bad);
    if (!status)
        status = load_topics("loop-revised.txt", &b, &bad);
    if (status)
        return status;
    for (size_t i = 0; i < a.count; ++i) {
        const struct topic *row = &a.rows[i];
        const struct topic *hit = by_number(&b, row->number);
        if (!hit)
            printf("Missing %d\n", row->number);
        else if (strcmp(row->title, hit->title))
            printf("Title changed %d\n", row->number);
    }
    return 0;
}
