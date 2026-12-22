/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/one-suggestion.c
 *
 * PURPOSE:
 *   Check the complete result count before opening a single request from the search field.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "suggestions.h"

static GtkWidget *with_enter(void *data)
{
    struct Suggestions *view = data;
    GtkWidget *column = build_suggestions(view);
    g_signal_connect(view->field, "activate", G_CALLBACK(open_only_match), view);
    return column;
}

int main(void)
{
    const struct Desk desk = {
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//         .rows = {{"Islam Ali", 2}, {"Sara", 3}, {"Alina Noor", 1},
        .rows = {{"Input Arg", 2}, {"Sara", 3}, {"ArgIn Node", 1},
//                  {"Ali Hassan", 4}, {"Aisha", 2}, {"Alison", 1}, {"Amir", 3}},
                 {"Arg Length", 4}, {"Agent", 2}, {"ArgOut", 1}, {"Axis", 3}},
        .used = 7
    };
    struct Suggestions view = {.desk = desk};
    return show_panel("One suggestion", with_enter, &view);
}
