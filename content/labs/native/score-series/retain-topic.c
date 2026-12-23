/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/retain-topic.c
 *
 * PURPOSE:
 *   Reject an incomplete course row without changing the saved record.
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
    if (!topic_row("42. The for Loop", &item))
        return 1;
    int accepted = topic_row("43. ", &item);
    printf("Accepted %d\n", accepted);
    printf("Kept %d. %s\n", item.number, item.title);
    return 0;
}
