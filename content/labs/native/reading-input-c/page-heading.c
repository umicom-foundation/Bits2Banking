/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/page-heading.c
 *
 * PURPOSE:
 *   Use the existing page counter to update the visible page number and the available directions.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "page_bar.h"

struct Counter {
    struct PageBar bar;
    GtkLabel *reply;
};

static void report(void *data)
{
    struct Counter *view = data;
    size_t rows = page_rows(&view->bar.pages);
    char *text = g_strdup_printf("Visible rows: %zu", rows);
    gtk_label_set_text(view->reply, text);
    g_free(text);
}

static GtkWidget *build(void *data)
{
    struct Counter *view = data;
    GtkBox *column = new_column();
    add_bar(column, &view->bar, report, view);
    view->reply = add_reply(column, "");
    set_matches(&view->bar, 5);
    return GTK_WIDGET(column);
}

int main(void)
{
    struct Counter view = {0};
    return show_panel("Page heading", build, &view);
}
