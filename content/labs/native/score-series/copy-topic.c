/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/copy-topic.c
 *
 * PURPOSE:
 *   Compare a saved structure with a pointer to a row after the list changes.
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
    struct topics list = outline;
    const struct topic *view = &list.rows[0];
    struct topic saved = *view;
    list.rows[0] = list.rows[1];
    printf("Saved %d. %s\n", saved.number, saved.title);
    printf("View  %d. %s\n", view->number, view->title);
    return 0;
}
