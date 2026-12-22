/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/review-labels.c
 *
 * PURPOSE:
 *   Create a read-only GTK window that distinguishes the current and requested quantities.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "panel.h"

static GtkWidget *build(void *data)
{
    (void)data;
    GtkBox *column = new_column();
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     add_reply(column, "Sam Lee    R-0137");
    add_reply(column, "Set One    R-0137");
    add_reply(column, "Current copies: 4");
    add_reply(column, "Requested total: 5");
    return GTK_WIDGET(column);
}

int main(void)
{
    return show_panel("Review a request", build, NULL);
}
