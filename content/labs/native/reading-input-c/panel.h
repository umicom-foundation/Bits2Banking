/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/panel.h
 *
 * PURPOSE:
 *   Declare a shared GTK window and the small controls used by the visitor search examples.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_PANEL_H
#define VISITOR_PANEL_H

#include <gtk/gtk.h>

typedef GtkWidget *(*MakePanel)(void *state);
int show_panel(const char *title, MakePanel build, void *state);
GtkBox *new_column(void);
GtkListBox *add_list(GtkBox *column);
GtkEntry *add_query(GtkBox *column);
GtkLabel *add_reply(GtkBox *column, const char *text);
void add_name(GtkListBox *list, const char *text);
void clear_names(GtkListBox *list);

#endif
