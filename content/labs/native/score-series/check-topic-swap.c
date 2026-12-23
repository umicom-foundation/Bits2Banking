/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/check-topic-swap.c
 *
 * PURPOSE:
 *   Check both contracts after exchanging two complete rows.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "topic-diff.h"
#include <stdio.h>

int main(void)
{
    struct topics copy = outline;
    struct topic temp = copy.rows[0];
    copy.rows[0] = copy.rows[1];
    copy.rows[1] = temp;
    int content = same_content(compare_topics(&outline, &copy));
    int order = same_sequence(&outline, &copy);
    printf("Same content %d\nSame sequence %d\n", content, order);
    return !(content == 1 && order == 0);
}
