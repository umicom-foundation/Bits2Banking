/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/title-fragment.c
 *
 * PURPOSE:
 *   List every course title containing a given sequence of characters.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "topic-list.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *part = "Loop";
    for (size_t i = 0; i < outline.count; ++i) {
        const struct topic *t = &outline.rows[i];
        if (strstr(t->title, part))
            printf("%d. %s\n", t->number, t->title);
    }
    return 0;
}
