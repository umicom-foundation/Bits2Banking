/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/saved-mark.h
 *
 * PURPOSE:
 *   Return a specific result for a single reception bookmark.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_SAVED_MARK_H
#define BTB_SAVED_MARK_H

enum MarkRead {
    MARK_OK, MARK_ACCESS, MARK_GUIDE, MARK_NUMBER, MARK_EXTRA
};

/* Supply a path and an output number. Only MARK_OK replaces it. */
enum MarkRead read_mark(const char *name, int *id);
const char *mark_message(enum MarkRead result);

#endif
