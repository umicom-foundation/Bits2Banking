/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/mark-file.h
 *
 * PURPOSE:
 *   Store a source mark as two complete text lines.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_MARK_FILE_H
#define BTB_MARK_FILE_H
#include "source-mark.h"

/* File operations return zero on success, one for rejected data
   and two for a stream error. The source label is never opened. */
int save_mark(const char *path, const struct mark *mark);
int load_mark(const char *path, struct mark *out);
#endif
