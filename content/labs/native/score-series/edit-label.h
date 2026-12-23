/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/edit-label.h
 *
 * PURPOSE:
 *   Distinguish an edit, an unchanged request, an unknown name and a conflict.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_EDIT_LABEL_H
#define BTB_EDIT_LABEL_H
#include "line-names.h"

enum edit_result { CHANGED, SAME_NAME, NOT_FOUND, TAKEN, INVALID_NAME };
enum edit_result rename_label(struct table *t, const char *key, const char *name);
int change_target(struct table *t, const char *key, size_t line, size_t last);
int erase_label(struct table *t, const char *key);
#endif
