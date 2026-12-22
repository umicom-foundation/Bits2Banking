/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/reload-window.c
 *
 * PURPOSE:
 *   Keep Reload available, hide an outdated search after a failed read and open the corrected list in the same window.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "picker.h"
#include "refresh.h"

struct Station {
    GtkBox *column;
    GtkLabel *status;
    GtkWidget *controls;
    struct Picker page;
};

static void reload(GtkButton *button, gpointer data)
{
    (void)button;
    struct Station *desk = data;
    if (!refresh_desk("search.txt", &desk->page.desk)) {
        if (desk->controls) {
            gtk_widget_set_visible(desk->controls, FALSE);
        }
        gtk_label_set_text(desk->status, "Check search.txt and the terminal.");
        return;
    }

    /* The button lives outside the replaceable group. Discard its
       old rows and callbacks together before showing new requests. */
    if (desk->controls) {
        gtk_box_remove(desk->column, desk->controls);
        desk->controls = NULL;
    }
    desk->page.visible = (struct Results){0};
    desk->controls = build_picker(&desk->page);
    gtk_box_append(desk->column, desk->controls);
    gtk_label_set_text(desk->status, "List loaded.");
}

static GtkWidget *build(void *data)
{
    struct Station *desk = data;
    desk->column = new_column();
    GtkWidget *button = gtk_button_new_with_label("Reload");
    gtk_box_append(desk->column, button);
    desk->status = add_reply(desk->column, "Click Reload to begin.");
    g_signal_connect(button, "clicked", G_CALLBACK(reload), desk);
    return GTK_WIDGET(desk->column);
}

int main(void)
{
    struct Station desk = {0};
    return show_panel("Visitor requests", build, &desk);
}
