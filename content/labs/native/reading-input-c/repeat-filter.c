/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/repeat-filter.c
 *
 * PURPOSE:
 *   Repeat a search using the current entry and clear rows that no longer describe the saved file.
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
#include "refresh.h"
#include "results.h"

struct Search {
    struct Desk desk;
    GtkEntry *field;
    GtkListBox *list;
    GtkLabel *reply;
};

static void reset_rows(GtkEditable *field, gpointer data)
{
    (void)field;
    struct Search *page = data;
    clear_names(page->list);
    gtk_label_set_text(page->reply, "Choose Reload and find.");
}

static void repeat(GtkButton *button, gpointer data)
{
    (void)button;
    struct Search *page = data;
    const char *query = gtk_editable_get_text(GTK_EDITABLE(page->field));
    clear_names(page->list);
    if (!query[strspn(query, " \t")]) {
        gtk_label_set_text(page->reply, "Type part of a name.");
        return;
    }
    if (!refresh_desk("search.txt", &page->desk)) {
        gtk_label_set_text(page->reply, "Read failed. Check the terminal.");
        return;
    }
    struct Results shown = {0};
    collect(&page->desk, query, &shown);
    for (size_t i = 0; i < shown.count; ++i) {
        add_name(page->list, page->desk.rows[shown.index[i]].name);
    }
    char *message = g_strdup_printf("Matches: %zu", shown.count);
    gtk_label_set_text(page->reply, message);
    g_free(message);
}

static GtkWidget *build(void *data)
{
    struct Search *page = data;
    GtkBox *column = new_column();
    GtkWidget *button = gtk_button_new_with_label("Reload and find");
    gtk_box_append(column, button);
    page->field = add_query(column);
    page->list = add_list(column);
    gtk_list_box_set_selection_mode(page->list, GTK_SELECTION_NONE);
    page->reply = add_reply(column, "Type part of a name.");
    g_signal_connect(page->field, "changed", G_CALLBACK(reset_rows), page);
    g_signal_connect(button, "clicked", G_CALLBACK(repeat), page);
    return GTK_WIDGET(column);
}

int main(void)
{
    struct Search page = {0};
    return show_panel("Repeat a search", build, &page);
}
