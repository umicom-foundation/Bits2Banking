/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/page_bar.c
 *
 * PURPOSE:
 *   Refresh the page heading, enabled buttons and visible results from the same position.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "page_bar.h"

static void update(struct PageBar *bar)
{
    size_t number = page_number(&bar->pages);
    size_t total = page_total(&bar->pages);
    if (number) {
        char *title = g_strdup_printf("Page %zu of %zu", number, total);
        gtk_label_set_text(bar->heading, title);
        g_free(title);
    } else {
        gtk_label_set_text(bar->heading, "No pages");
    }
    gtk_widget_set_sensitive(bar->back, number > 1);
    gtk_widget_set_sensitive(bar->forward, number < total);
    bar->show(bar->state);
}

static void move_page(GtkButton *button, gpointer data)
{
    struct PageBar *bar = data;
    int moved = GTK_WIDGET(button) == bar->forward
        ? next_page(&bar->pages) : previous_page(&bar->pages);
    if (moved) {
        update(bar);
    }
}

void add_bar(GtkBox *column, struct PageBar *bar, ShowRows show, void *state)
{
    bar->show = show;
    bar->state = state;
    bar->heading = add_reply(column, "No pages");
    GtkWidget *line = gtk_box_new(GTK_ORIENTATION_HORIZONTAL, 8);
    gtk_box_set_homogeneous(GTK_BOX(line), TRUE);
    bar->back = gtk_button_new_with_mnemonic("_Previous");
    bar->forward = gtk_button_new_with_mnemonic("_Next");
    gtk_box_append(GTK_BOX(line), bar->back);
    gtk_box_append(GTK_BOX(line), bar->forward);
    gtk_box_append(column, line);
    g_signal_connect(bar->back, "clicked", G_CALLBACK(move_page), bar);
    g_signal_connect(bar->forward, "clicked", G_CALLBACK(move_page), bar);
}

void set_matches(struct PageBar *bar, size_t count)
{
    /* A fresh question always begins at the first page. */
    begin_pages(&bar->pages, count, 2);
    update(bar);
}
