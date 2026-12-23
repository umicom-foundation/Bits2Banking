/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/topic-text.h
 *
 * PURPOSE:
 *   Read a lesson number or a complete number and title pair.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_TOPIC_TEXT_H
#define BTB_TOPIC_TEXT_H
#include "topic-list.h"

int topic_number(const char *text, int *out);
int topic_row(const char *line, struct topic *out);
#endif
