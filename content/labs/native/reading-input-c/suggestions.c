/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/suggestions.c
 *
 * PURPOSE:
 *   Use one position calculation for the rows shown by the pager and the request opened by a visitor.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "suggestions.h"

static size_t original(const struct Suggestions *view, size_t i)
{
    size_t position = view->group.first + view->bar.pages.start + i;
    return view->index.positions[position];
}

static void display(void *data)
{
    struct Suggestions *view = data;
    const char *text = gtk_editable_get_text(GTK_EDITABLE(view->field));
    const size_t count = page_rows(&view->bar.pages);
    clear_names(view->list);
    for (size_t i = 0; i < count; ++i) {
        size_t row = original(view, i);
        char *line = g_strdup_printf("%s (ticket %zu)", view->desk.rows[row].name, row + 1);
        add_name(view->list, line);
        g_free(line);
    }
    const char *instruction = count ? "Choose a name." : "No matching names.";
    gtk_label_set_text(view->reply, *text ? instruction : "Type the first letters.");
}

static void changed(GtkEditable *field, gpointer data)
{
    struct Suggestions *view = data;
    view->group = prefix_range(&view->desk, &view->index, gtk_editable_get_text(field));
    set_matches(&view->bar, view->group.end - view->group.first);
}

static void opened(GtkListBox *list, GtkListBoxRow *row, gpointer data)
{
    (void)list;
    struct Suggestions *view = data;
    int i = gtk_list_box_row_get_index(row);
    if (i < 0 || (size_t)i >= page_rows(&view->bar.pages)) {
        return;
    }
    size_t pos = original(view, (size_t)i);
    char *answer = g_strdup_printf("Ticket %zu / copies %d", pos + 1,
                                   view->desk.rows[pos].copies);
    gtk_label_set_text(view->reply, answer);
    g_free(answer);
}

void open_only_match(GtkEntry *entry, gpointer data)
{
    (void)entry;
    struct Suggestions *view = data;
    /* A short last page can still belong to a larger result group. */
    if (view->bar.pages.total != 1) {
        if (view->bar.pages.total > 1) {
            gtk_label_set_text(view->reply, "Several matches. Choose a name.");
        }
        return;
    }
    GtkListBoxRow *row = gtk_list_box_get_row_at_index(view->list, 0);
    if (row) {
        gtk_list_box_select_row(view->list, row);
        opened(view->list, row, view);
    }
}

GtkWidget *build_suggestions(void *data)
{
    struct Suggestions *view = data;
    index_names(&view->desk, &view->index);
    GtkBox *column = new_column();
    view->field = add_query(column);
    add_bar(column, &view->bar, display, view);
    view->list = add_list(column);
    view->reply = add_reply(column, "");
    g_signal_connect(view->field, "changed", G_CALLBACK(changed), view);
    g_signal_connect(view->list, "row-activated", G_CALLBACK(opened), view);
    changed(GTK_EDITABLE(view->field), view);
    return GTK_WIDGET(column);
}
