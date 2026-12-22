/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/quantity_view.h
 *
 * PURPOSE:
 *   Keep one displayed quantity and a change callback together.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_QUANTITY_VIEW_H
#define VISITOR_QUANTITY_VIEW_H

#include "panel.h"

struct QuantityView {
    int value;
    GtkWidget *less;
    GtkWidget *more;
    GtkLabel *label;
    void (*changed)(int value, void *owner);
    void *owner;
};

/* The view and owner must live until the window closes. */
void add_quantity(GtkBox *column, struct QuantityView *view, int original,
                  void (*changed)(int, void *), void *owner);
void show_quantity(struct QuantityView *view, int proposed);

#endif
