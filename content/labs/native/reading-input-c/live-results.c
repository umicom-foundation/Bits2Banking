/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/live-results.c
 *
 * PURPOSE:
 *   Rebuild a short GTK list from the current input and display a clear message when no names match.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "panel.h"
#include "match.h"

struct View {
    GtkListBox *list;
    GtkLabel *reply;
};

static void edited(GtkEditable *input, gpointer data)
{
    struct View *view = data;
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     const char *names[] = {"Islam Ali", "Sara", "Alina Noor", "Ali Hassan"};
    const char *names[] = {"Input Arg", "Sara", "ArgIn Node", "Arg Length"};
    const char *query = gtk_editable_get_text(input);
    clear_names(view->list);
    if (!query[strspn(query, " \t")]) {
        gtk_label_set_text(view->reply, "Type part of a name.");
        return;
    }
    unsigned count = 0;
    for (size_t i = 0; i < sizeof names / sizeof names[0]; ++i) {
        struct Match part;
        if (find_part(names[i], query, &part)) {
            add_name(view->list, names[i]);
            ++count;
        }
    }
    if (!count) {
        gtk_label_set_text(view->reply, "No names found.");
        return;
    }
    char *message = g_strdup_printf("Matches: %u", count);
    gtk_label_set_text(view->reply, message);
    g_free(message);
}

static GtkWidget *build(void *data)
{
    struct View *view = data;
    GtkBox *column = new_column();
    GtkEntry *field = add_query(column);
    view->list = add_list(column);
    view->reply = add_reply(column, "Type part of a name.");
    g_signal_connect(field, "changed", G_CALLBACK(edited), view);
    return GTK_WIDGET(column);
}

int main(void)
{
    struct View view = {0};
    return show_panel("Matching names", build, &view);
}
