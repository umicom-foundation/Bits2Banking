/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/result-list.h
 *
 * PURPOSE:
 *   Describe an owning list and its permitted changes without exposing stale element pointers.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_RESULT_LIST_H
#define BTB_RESULT_LIST_H
#include "score-pair.h"
#include <stddef.h>

struct list {
    struct result *rows;
    size_t count;
    size_t capacity;
};

enum outcome { ADDED, INVALID, DUPLICATE, NO_ROOM };
/* Start each list with {0}. The owner calls release after the last use.
   Keep the position, not an element address, across a change. */
void release(struct list *list);
size_t locate(const struct list *list, int position);
int reserve(struct list *list, size_t needed);
enum outcome insert(struct list *list, size_t at, struct result row);
#endif
