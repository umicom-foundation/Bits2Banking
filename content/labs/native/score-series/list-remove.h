/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/list-remove.h
 *
 * PURPOSE:
 *   Return the removed record to the caller so it can be restored.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_LIST_REMOVE_H
#define BTB_LIST_REMOVE_H
#include "result-list.h"

/* Supply a separate result object outside the list. */
int take_out(struct list *list, size_t index, struct result *removed);
#endif
