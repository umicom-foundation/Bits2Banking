/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/panel.c
 *
 * PURPOSE:
 *   Keep GTK window setup, text labels and list ownership together so each lesson can focus on one action.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "panel.h"

struct Lesson {
    const char *title;
    MakePanel build;
    void *state;
};

static void open_window(GtkApplication *app, gpointer data)
{
    struct Lesson *lesson = data;
    GtkWindow *window = gtk_application_get_active_window(app);
    if (!window) {
        window = GTK_WINDOW(gtk_application_window_new(app));
        gtk_window_set_title(window, lesson->title);
        gtk_window_set_default_size(window, 480, 360);
        gtk_window_set_child(window, lesson->build(lesson->state));
    }
    gtk_window_present(window);
}

int show_panel(const char *title, MakePanel build, void *state)
{
    /* The caller and its state remain alive until the GTK loop ends. */
    struct Lesson lesson = {title, build, state};
    GtkApplication *app = gtk_application_new(
        "org.umicom.Bits2Banking.VisitorList", G_APPLICATION_NON_UNIQUE);
    g_signal_connect(app, "activate", G_CALLBACK(open_window), &lesson);
    int status = g_application_run(G_APPLICATION(app), 0, NULL);
    g_object_unref(app);
    return status;
}

GtkBox *new_column(void)
{
    GtkWidget *column = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    gtk_widget_set_margin_top(column, 18);
    gtk_widget_set_margin_bottom(column, 18);
    gtk_widget_set_margin_start(column, 18);
    gtk_widget_set_margin_end(column, 18);
    return GTK_BOX(column);
}

GtkListBox *add_list(GtkBox *column)
{
    GtkWidget *scroll = gtk_scrolled_window_new();
    GtkWidget *list = gtk_list_box_new();
    gtk_list_box_set_activate_on_single_click(GTK_LIST_BOX(list), TRUE);
    gtk_widget_set_vexpand(scroll, TRUE);
    gtk_scrolled_window_set_child(GTK_SCROLLED_WINDOW(scroll), list);
    gtk_box_append(column, scroll);
    return GTK_LIST_BOX(list);
}

GtkEntry *add_query(GtkBox *column)
{
    GtkWidget *label = gtk_label_new_with_mnemonic("_Find a name");
    GtkWidget *entry = gtk_entry_new();
    gtk_label_set_mnemonic_widget(GTK_LABEL(label), entry);
    gtk_widget_set_halign(label, GTK_ALIGN_START);
    gtk_entry_set_max_length(GTK_ENTRY(entry), 31);
    gtk_box_append(column, label);
    gtk_box_append(column, entry);
    return GTK_ENTRY(entry);
}

GtkLabel *add_reply(GtkBox *column, const char *text)
{
    GtkWidget *reply = gtk_label_new(text);
    gtk_label_set_wrap(GTK_LABEL(reply), TRUE);
    gtk_box_append(column, reply);
    return GTK_LABEL(reply);
}

void add_name(GtkListBox *list, const char *text)
{
    GtkWidget *label = gtk_label_new(text);
    gtk_label_set_xalign(GTK_LABEL(label), 0.0f);
    gtk_widget_set_margin_top(label, 7);
    gtk_widget_set_margin_bottom(label, 7);
    gtk_widget_set_margin_start(label, 12);
    gtk_list_box_append(list, label);
}

void clear_names(GtkListBox *list)
{
    /* Removing a row shifts the remaining rows towards index zero. */
    GtkListBoxRow *first;
    while ((first = gtk_list_box_get_row_at_index(list, 0)) != NULL) {
        gtk_list_box_remove(list, GTK_WIDGET(first));
    }
}
