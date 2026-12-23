/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/topic-diff.h
 *
 * PURPOSE:
 *   Separate agreement on course content from agreement on row order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_TOPIC_DIFF_H
#define BTB_TOPIC_DIFF_H
#include "topic-list.h"
struct changes { size_t missing, extra, changed; };
struct changes compare_topics(const struct topics *expected, const struct topics *actual);
int same_content(struct changes differences);
int same_sequence(const struct topics *a, const struct topics *b);
#endif
