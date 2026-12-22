/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/page_bar.h
 *
 * PURPOSE:
 *   Connect two GTK buttons and a page heading to the existing C pagination functions.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_PAGE_BAR_H
#define VISITOR_PAGE_BAR_H

#include "panel.h"
#include "pager.h"

typedef void (*ShowRows)(void *state);

struct PageBar {
    struct Pager pages;
    GtkLabel *heading;
    GtkWidget *back;
    GtkWidget *forward;
    ShowRows show;
    void *state;
};

/* The caller retains the bar and its state throughout show_panel.
   Set the total only after constructing the controls used by show. */
void add_bar(GtkBox *column, struct PageBar *bar, ShowRows show, void *state);
void set_matches(struct PageBar *bar, size_t count);

#endif
