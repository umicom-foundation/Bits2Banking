/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/enable-clear.c
 *
 * PURPOSE:
 *   Use the current contents of a field to control whether a button accepts input.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "panel.h"

static void update_button(GtkEditable *field, gpointer data)
{
    GtkWidget *button = data;
    gboolean has_text = gtk_editable_get_text(field)[0] != '\0';
    gtk_widget_set_sensitive(button, has_text);
}

static void clear(GtkButton *button, gpointer data)
{
    (void)button;
    gtk_editable_set_text(GTK_EDITABLE(data), "");
    gtk_widget_grab_focus(GTK_WIDGET(data));
}

static GtkWidget *build(void *data)
{
    (void)data;
    GtkBox *column = new_column();
    GtkWidget *button = gtk_button_new_with_label("Clear");
    gtk_box_append(column, button);
    GtkEntry *field = add_query(column);
    add_reply(column, "Type a name to enable Clear.");
    g_signal_connect(field, "changed", G_CALLBACK(update_button), button);
    g_signal_connect(button, "clicked", G_CALLBACK(clear), field);
    update_button(GTK_EDITABLE(field), button);
    return GTK_WIDGET(column);
}

int main(void)
{
    return show_panel("Available actions", build, NULL);
}
