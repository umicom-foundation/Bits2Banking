/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/row-on-page.c
 *
 * PURPOSE:
 *   Convert a row reported by GTK into its position in a longer list and clear the answer after a page change.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "page_bar.h"

struct View {
    struct PageBar bar;
    GtkListBox *list;
    GtkLabel *reply;
    const char *names[5];
};

static void display(void *data)
{
    struct View *view = data;
    const struct Pager *p = &view->bar.pages;
    gtk_label_set_text(view->reply, "Choose a name.");
    clear_names(view->list);
    for (size_t i = 0; i < page_rows(p); ++i) {
        add_name(view->list, view->names[p->start + i]);
    }
}

static void opened(GtkListBox *list, GtkListBoxRow *row, gpointer data)
{
    (void)list;
    struct View *view = data;
    int i = gtk_list_box_row_get_index(row);
    const struct Pager *p = &view->bar.pages;
    if (i < 0 || (size_t)i >= page_rows(p)) {
        return;
    }
    char *text = g_strdup_printf("List position %zu", p->start + (size_t)i);
    gtk_label_set_text(view->reply, text);
    g_free(text);
}

static GtkWidget *build(void *data)
{
    struct View *view = data;
    GtkBox *column = new_column();
    add_bar(column, &view->bar, display, view);
    view->list = add_list(column);
    view->reply = add_reply(column, "");
    g_signal_connect(view->list, "row-activated", G_CALLBACK(opened), view);
    set_matches(&view->bar, sizeof view->names / sizeof view->names[0]);
    return GTK_WIDGET(column);
}

int main(void)
{
    struct View view = {
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//         .names = {"Aisha", "Ali Hassan", "Alina Noor", "Alison", "Amir"}
        .names = {"Agent", "Arg Length", "ArgIn Node", "ArgOut", "Axis"}
    };
    return show_panel("Row positions", build, &view);
}
