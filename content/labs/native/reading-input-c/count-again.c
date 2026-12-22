/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/count-again.c
 *
 * PURPOSE:
 *   Update a count in an open window and report an unsuccessful read separately from an empty list.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "panel.h"
#include "refresh.h"

struct Counter {
    struct Desk desk;
    GtkLabel *notice;
};

static void reload(GtkButton *button, gpointer data)
{
    (void)button;
    struct Counter *page = data;
    if (!refresh_desk("search.txt", &page->desk)) {
        gtk_label_set_text(page->notice, "Read failed. Check the terminal.");
        return;
    }
    char *text = g_strdup_printf("Requests loaded: %zu", page->desk.used);
    gtk_label_set_text(page->notice, text);
    g_free(text);
}

static GtkWidget *build(void *data)
{
    struct Counter *page = data;
    GtkBox *column = new_column();
    GtkWidget *button = gtk_button_new_with_label("Reload");
    gtk_box_append(column, button);
    page->notice = add_reply(column, "Click Reload to read search.txt.");
    g_signal_connect(button, "clicked", G_CALLBACK(reload), page);
    return GTK_WIDGET(column);
}

int main(void)
{
    struct Counter page = {0};
    return show_panel("Count requests", build, &page);
}
