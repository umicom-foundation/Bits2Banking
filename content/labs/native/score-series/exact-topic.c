/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/exact-topic.c
 *
 * PURPOSE:
 *   Compare a common beginning with a complete course title.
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
    const struct topic *t = by_number(&outline, 41);
    if (!t)
        return 1;
    const char *part = "The while";
    printf("Prefix %d\n", strncmp(t->title, part, strlen(part)) == 0);
    printf("Full title %d\n", strcmp(t->title, part) == 0);
    return 0;
}
