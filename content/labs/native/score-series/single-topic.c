/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/single-topic.c
 *
 * PURPOSE:
 *   Read one line from the C outline without splitting its title at spaces.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "topic-text.h"
#include <stdio.h>

int main(void)
{
    struct topic item;
    if (!topic_row("50. The switch Statement", &item))
        return 1;
    printf("Number %d\nTitle  %s\n", item.number, item.title);
    return 0;
}
