/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/suggestions.h
 *
 * PURPOSE:
 *   Keep the current prefix group, directory, page controls and selection reply in one GTK view.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_SUGGESTIONS_H
#define VISITOR_SUGGESTIONS_H

#include "page_bar.h"
#include "prefix.h"

struct Suggestions {
    struct Desk desk;
    struct NameIndex index;
    struct Range group;
    struct PageBar bar;
    GtkEntry *field;
    GtkListBox *list;
    GtkLabel *reply;
};

/* Supply a desk of checked UTF-8 names before creating the view. */
GtkWidget *build_suggestions(void *data);
void open_only_match(GtkEntry *entry, gpointer data);

#endif
