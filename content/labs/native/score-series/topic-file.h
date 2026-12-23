/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/topic-file.h
 *
 * PURPOSE:
 *   Load a complete nonempty course extract into a bounded list.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_TOPIC_FILE_H
#define BTB_TOPIC_FILE_H
#include "topic-list.h"
/* Return 0 on success, 1 for invalid content and 2 for a file error. */
int load_topics(const char *path, struct topics *out, size_t *bad);
#endif
