/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/picker.h
 *
 * PURPOSE:
 *   Keep the current result positions, source desk and two changing controls in one GTK view.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_PICKER_H
#define VISITOR_PICKER_H

#include "panel.h"
#include "results.h"

struct Picker {
    struct Desk desk;
    struct Results visible;
    GtkListBox *list;
    GtkLabel *reply;
};

/* The caller owns a populated desk of valid UTF-8 names and keeps
   this structure alive throughout show_panel. */
GtkWidget *build_picker(void *data);

#endif
