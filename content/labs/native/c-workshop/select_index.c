/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/select_index.c
 *
 * PURPOSE:
 *   Read the index of a selected score even when two labels contain the same digits.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <gtk/gtk.h>

static void changed(GObject *source, GParamSpec *property, gpointer data)
{
    (void)property;
    guint pos = gtk_drop_down_get_selected(GTK_DROP_DOWN(source));
    if (pos == GTK_INVALID_LIST_POSITION) {
        gtk_label_set_text(GTK_LABEL(data), "No selection");
        return;
    }
    char line[48];
    g_snprintf(line, sizeof line, "Index %u", pos);
    gtk_label_set_text(GTK_LABEL(data), line);
}

static void open_window(GtkApplication *app, gpointer data)
{
    (void)data;
    GtkWidget *win = gtk_application_window_new(app);
    GtkWidget *box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    const char *items[] = {"72", "73", "33", NULL};
    GtkWidget *menu = gtk_drop_down_new_from_strings(items);
    GtkWidget *label = gtk_label_new("");
    gtk_box_append(GTK_BOX(box), menu);
    gtk_box_append(GTK_BOX(box), label);
    gtk_window_set_title(GTK_WINDOW(win), "Select a position in GTK");
    gtk_window_set_default_size(GTK_WINDOW(win), 400, 180);
    gtk_window_set_child(GTK_WINDOW(win), box);
    g_signal_connect(menu, "notify::selected", G_CALLBACK(changed), label);
    changed(G_OBJECT(menu), NULL, label);
    gtk_window_present(GTK_WINDOW(win));
}

int main(int argc, char **argv)
{
    GtkApplication *app = gtk_application_new(
        "org.umicom.Bits2Banking.SelectIndex", G_APPLICATION_DEFAULT_FLAGS);
    g_signal_connect(app, "activate", G_CALLBACK(open_window), NULL);
    int status = g_application_run(G_APPLICATION(app), argc, argv);
    g_object_unref(app);
    return status;
}
