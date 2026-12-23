/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/trace-topic.c
 *
 * PURPOSE:
 *   Trace a linear search and stop on the first matching number.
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

int main(void)
{
    int wanted = 43;
    for (size_t i = 0; i < outline.count; ++i) {
        printf("Checking %d\n", outline.rows[i].number);
        if (outline.rows[i].number == wanted) {
            puts(outline.rows[i].title);
            return 0;
        }
    }
    puts("Outside this extract");
    return 0;
}
