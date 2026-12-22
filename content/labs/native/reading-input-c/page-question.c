/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/page-question.c
 *
 * PURPOSE:
 *   Calculate a fresh prefix range on a field edit and reset the page buttons to match the new count.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "page_bar.h"
#include "prefix.h"

struct Counter {
    struct Desk desk;
    struct NameIndex index;
    struct PageBar bar;
    GtkLabel *reply;
};

static void report(void *data)
{
    struct Counter *view = data;
    char *text = g_strdup_printf("Matching names: %zu", view->bar.pages.total);
    gtk_label_set_text(view->reply, text);
    g_free(text);
}

static void changed(GtkEditable *field, gpointer data)
{
    struct Counter *view = data;
    struct Range r = prefix_range(&view->desk, &view->index,
                                  gtk_editable_get_text(field));
    set_matches(&view->bar, r.end - r.first);
}

static GtkWidget *build(void *data)
{
    struct Counter *view = data;
    GtkBox *column = new_column();
    GtkEntry *field = add_query(column);
    add_bar(column, &view->bar, report, view);
    view->reply = add_reply(column, "");
    g_signal_connect(field, "changed", G_CALLBACK(changed), view);
    changed(GTK_EDITABLE(field), view);
    return GTK_WIDGET(column);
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
    struct Counter view = {.desk = desk};
    index_names(&view.desk, &view.index);
    return show_panel("Match count", build, &view);
}
