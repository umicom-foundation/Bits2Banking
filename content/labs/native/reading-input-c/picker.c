/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/picker.c
 *
 * PURPOSE:
 *   Keep each displayed GTK row aligned with its request and clear the earlier details on every edit.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "picker.h"

static void edited(GtkEditable *field, gpointer data)
{
    struct Picker *page = data;
    const char *query = gtk_editable_get_text(field);

    /* Each edit invalidates the previous choice, even if the same
       number of visitors match the new text. */
    gtk_label_set_text(page->reply, "Type part of a name.");
    clear_names(page->list);
    collect(&page->desk, query, &page->visible);
    if (!query[strspn(query, " \t")]) {
        return;
    }
    for (size_t i = 0; i < page->visible.count; ++i) {
        size_t pos = page->visible.index[i];
        const struct Request *entry = &page->desk.rows[pos];
        char *line = g_strdup_printf("%s (ticket %zu)", entry->name, pos + 1);
        add_name(page->list, line);
        g_free(line);
    }
    gtk_label_set_text(page->reply, page->visible.count
                       ? "Choose a name." : "No names found.");
}

static void opened(GtkListBox *list, GtkListBoxRow *row, gpointer data)
{
    (void)list;
    struct Picker *page = data;
    int index = gtk_list_box_row_get_index(row);
    size_t pos;
    if (index < 0 || !original_index(&page->desk, &page->visible,
                                     (size_t)index + 1, &pos)) {
        gtk_label_set_text(page->reply, "Please search again.");
        return;
    }
    const struct Request *entry = &page->desk.rows[pos];
    char *text = g_strdup_printf("Ticket %zu / copies %d", pos + 1, entry->copies);
    gtk_label_set_text(page->reply, text);
    g_free(text);
}

GtkWidget *build_picker(void *data)
{
    struct Picker *page = data;
    GtkBox *column = new_column();
    GtkEntry *query = add_query(column);
    page->list = add_list(column);
    page->reply = add_reply(column, "Type part of a name.");
    g_signal_connect(query, "changed", G_CALLBACK(edited), page);
    g_signal_connect(page->list, "row-activated", G_CALLBACK(opened), page);
    return GTK_WIDGET(column);
}
