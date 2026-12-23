/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/repeat-topic.c
 *
 * PURPOSE:
 *   Refuse a second entry with the same lesson number.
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
    struct topics list = {0};
    printf("First %d\n", append_topic(&list, outline.rows[0]));
    printf("Repeat %d\n", append_topic(&list, outline.rows[0]));
    printf("Count %zu\n", list.count);
    return 0;
}
