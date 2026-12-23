/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/list-copy.h
 *
 * PURPOSE:
 *   Prepare independent results and apply two additions together.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_LIST_COPY_H
#define BTB_LIST_COPY_H
#include "result-list.h"

int duplicate_list(const struct list *source, struct list *out);
int add_two(struct list *list, struct result first, struct result second);
#endif
