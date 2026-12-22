/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/review.h
 *
 * PURPOSE:
 *   Define the six outcomes of comparing a caption request with two editions.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_CAPTION_REVIEW_H
#define BTB_CAPTION_REVIEW_H
#include "corrections.h"

enum Verdict {
    NO_REQUEST, CURRENT_TITLE, CAN_APPLY, DIFFERENT_TITLE,
    ABSENT_NOW, UNKNOWN_ID
};

/* The original and latest sheets and the note have passed the readers.
   A note can request a caption change, never an insertion or a removal. */
enum Verdict classify(const struct Sheet *original, const struct Picture *note,
                      const struct Sheet *latest);
const char *explain(enum Verdict verdict);

/* Notes have unique IDs. A failure leaves the output unchanged. */
int reconcile(const struct Sheet *original, const struct Sheet *notes,
              const struct Sheet *latest, struct Sheet *out);
#endif
