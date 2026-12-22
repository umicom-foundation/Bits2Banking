/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/pick-result.h
 *
 * PURPOSE:
 *   Describe decisions made when someone opens a numbered search result.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_PICK_RESULT_H
#define BTB_PICK_RESULT_H

#include "partial.h"
#include "shelf-view.h"

enum Pick {
    PICKED, NEED_MENU, NEED_DIGITS, OUTSIDE_MENU,
    OLD_NAME, OTHER_NUMBER, NOT_IN_GUIDE
};

/* Pass a result from find_labels. Check the name and photograph again
   against the current list. Only a successful choice changes visits. */
enum Pick choose_label(const struct Shelf *s, const struct Results *results,
                       const char *text, const struct NamedMark **current);
enum Pick open_choice(const struct Shelf *s, const struct Results *results,
                      const char *text, const struct Album *book,
                      struct Trail *visits, struct PhotoMark *view);
const char *pick_message(enum Pick result);

#endif
