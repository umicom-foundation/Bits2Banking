/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/topic-list.h
 *
 * PURPOSE:
 *   Keep lesson numbers and titles together in a bounded course extract.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_TOPIC_LIST_H
#define BTB_TOPIC_LIST_H
#include <stddef.h>

enum { TOPIC_LIMIT = 8, TITLE_SPACE = 64 };
struct topic { int number; char title[TITLE_SPACE]; };
struct topics { struct topic rows[TOPIC_LIMIT]; size_t count; };
extern const struct topics outline;
const struct topic *by_number(const struct topics *list, int number);
int append_topic(struct topics *list, struct topic item);
#endif
