/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/visitor-list.c
 *
 * PURPOSE:
 *   Create a small GTK list with one row per visitor and distinguish the list from its contents.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "panel.h"

static GtkWidget *build(void *state)
{
    (void)state;
    GtkBox *column = new_column();
    GtkListBox *list = add_list(column);
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     add_name(list, "Islam Ali");
    add_name(list, "Input Arg");
//     add_name(list, "Alina Noor");
    add_name(list, "ArgIn Node");
//     add_name(list, "Ali Hassan");
    add_name(list, "Arg Length");
    add_reply(column, "Three results.");
    return GTK_WIDGET(column);
}

int main(void)
{
    return show_panel("Visitors", build, NULL);
}
