/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/row-details.c
 *
 * PURPOSE:
 *   Give a callback the information it needs for a row without making a temporary local variable outlive its function.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "panel.h"

struct Entry {
    const char *name;
    unsigned ticket;
    unsigned copies;
};

struct Page {
    struct Entry entries[3];
    GtkLabel *reply;
};

static void opened(GtkListBox *list, GtkListBoxRow *row, gpointer data)
{
    (void)list;
    struct Page *page = data;
    int index = gtk_list_box_row_get_index(row);
    if (index < 0 || index >= 3) {
        return;
    }
    const struct Entry *e = &page->entries[index];
    char *message = g_strdup_printf("Ticket %u / copies %u", e->ticket, e->copies);
    gtk_label_set_text(page->reply, message);
    g_free(message);
}

static GtkWidget *build(void *data)
{
    struct Page *page = data;
    GtkBox *column = new_column();
    GtkListBox *list = add_list(column);
    for (int i = 0; i < 3; ++i) {
        add_name(list, page->entries[i].name);
    }
    page->reply = add_reply(column, "Choose a name.");
    g_signal_connect(list, "row-activated", G_CALLBACK(opened), page);
    return GTK_WIDGET(column);
}

int main(void)
{
    struct Page page = {
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//         .entries = {{"Islam Ali", 1, 2}, {"Alina Noor", 3, 1},
        .entries = {{"Input Arg", 1, 2}, {"ArgIn Node", 3, 1},
//                     {"Ali Hassan", 4, 4}}
                    {"Arg Length", 4, 4}}
    };
    return show_panel("Request details", build, &page);
}
