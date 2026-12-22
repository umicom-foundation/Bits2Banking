/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/page-labels.c
 *
 * PURPOSE:
 *   Refresh a GTK list from the current page and leave no old names behind on the short page.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "page_bar.h"

struct Preview {
    struct PageBar bar;
    GtkListBox *list;
    const char *names[5];
};

static void draw_names(void *data)
{
    struct Preview *view = data;
    const struct Pager *p = &view->bar.pages;
    clear_names(view->list);
    for (size_t i = 0; i < page_rows(p); ++i) {
        add_name(view->list, view->names[p->start + i]);
    }
}

static GtkWidget *build(void *data)
{
    struct Preview *view = data;
    GtkBox *column = new_column();
    add_bar(column, &view->bar, draw_names, view);
    view->list = add_list(column);
    gtk_list_box_set_selection_mode(view->list, GTK_SELECTION_NONE);
    add_reply(column, "Preview only.");
    set_matches(&view->bar, sizeof view->names / sizeof view->names[0]);
    return GTK_WIDGET(column);
}

int main(void)
{
    struct Preview view = {
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//         .names = {"Aisha", "Ali Hassan", "Alina Noor", "Alison", "Amir"}
        .names = {"Agent", "Arg Length", "ArgIn Node", "ArgOut", "Axis"}
    };
    return show_panel("Name preview", build, &view);
}
