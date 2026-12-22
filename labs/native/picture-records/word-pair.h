/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/word-pair.h
 *
 * PURPOSE:
 *   Return complete names that contain both of the requested words in either order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_WORD_PAIR_H
#define BTB_WORD_PAIR_H

#include "partial.h"

/* The request follows the same twelve-character limit as a single
   label. On success, highlight the first word typed. */
enum PairReply { PAIR_READY, CHECK_SPELLING, NEED_TWO, SAME_WORD };
enum PairReply match_pair(const struct Shelf *desk, const char *line,
                          struct Results *out);
const char *pair_reply(enum PairReply r);

#endif
