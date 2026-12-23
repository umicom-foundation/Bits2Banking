/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/resolve-score.h
 *
 * PURPOSE:
 *   Distinguish agreement from independent edits to the same score.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef RESOLVE_SCORE_H
#define RESOLVE_SCORE_H

enum action { AGREE, KEEP, TAKE, CHECK };
enum action decide(int base, int current, int incoming);
#endif
