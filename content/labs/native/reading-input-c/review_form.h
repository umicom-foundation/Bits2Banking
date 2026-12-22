/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/review_form.h
 *
 * PURPOSE:
 *   Keep each quantity label and action beside the message it controls in the practice window.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_REVIEW_FORM_H
#define VISITOR_REVIEW_FORM_H

#include "panel.h"

struct ReviewForm {
    GtkLabel *current;
    GtkLabel *reply;
    GtkWidget *review;
    GtkWidget *cancel;
    GtkWidget *save;
};

/* The current R-0137 fixture uses the field label Set One. The previous
   label is retained below to match the earlier version of this exercise. */
/* The enclosing window owns its widgets. Use the handles while the
   window is open. The examples deal only with Sam Lee, R-0137. */
GtkWidget *review_form(struct ReviewForm *form, int copies, int requested);
void review_count(struct ReviewForm *form, int copies);
void review_buttons(struct ReviewForm *form, int review, int cancel, int save);

#endif
