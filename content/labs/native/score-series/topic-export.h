/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/topic-export.h
 *
 * PURPOSE:
 *   Declare the writer for a new file of checked lesson titles.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_TOPIC_EXPORT_H
#define BTB_TOPIC_EXPORT_H
#include "topic-list.h"
int export_topics(const char *path, const struct topics *list);
#endif
