/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/edit.h
 *
 * PURPOSE:
 *   Describe the two pictures kept for a title change and the outcomes of a review.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_EDIT_H
#define BTB_EDIT_H
#include "sheet.h"

/* Both pictures own their characters. Keep the original for comparison. */
struct Edit {
    struct Picture before;
    struct Picture after;
};

enum EditResult {
    EDIT_OK, EDIT_INVALID, EDIT_SAME, EDIT_MISSING, EDIT_CHANGED
};

/* Supply valid pictures and a complete, zero-terminated input string.
   A refused request leaves the caller's output untouched. */
int same_picture(const struct Picture *a, const struct Picture *b);
enum EditResult propose(const struct Picture *current, const char *title,
                        struct Edit *out);

/* Use a validated sheet with unique IDs and a proposal from propose.
   This models one editor. A content check alone cannot lock a shared file. */
enum EditResult apply_edit(struct Sheet *sheet, const struct Edit *edit);
#endif
