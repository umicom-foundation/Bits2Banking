/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/visitor-desk-c/name-desk.c
 *
 * PURPOSE:
 *   Pass a form to a GTK callback, treat entry text as borrowed and give feedback for an empty name.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <gtk/gtk.h>

struct Form {
    GtkEntry *name;
    GtkLabel *message;
};

static void welcome(GtkButton *button, gpointer data)
{
    (void)button;
    struct Form *form = data;
    const char *text = gtk_editable_get_text(GTK_EDITABLE(form->name));

    /* GTK owns the input. Trim a copy so the visitor's entry stays intact. */
    char *name = g_strdup(text);
    g_strstrip(name);
    if (name[0] == '\0') {
        gtk_label_set_text(form->message, "Please enter a name.");
    } else {
        char *line = g_strdup_printf("Welcome, %s!", name);
        gtk_label_set_text(form->message, line);
        g_free(line);
    }
    g_free(name);
}

static void show_desk(GtkApplication *app, gpointer data)
{
    GtkWindow *existing = gtk_application_get_active_window(app);
    if (existing != NULL) {
        gtk_window_present(existing);
        return;
    }

    struct Form *form = data;
    GtkWidget *window = gtk_application_window_new(app);
    GtkWidget *column = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    GtkWidget *button = gtk_button_new_with_label("Continue");
    GtkWidget *prompt = gtk_label_new_with_mnemonic("_Name");
    form->name = GTK_ENTRY(gtk_entry_new());
    form->message = GTK_LABEL(gtk_label_new("Enter your name."));
    gtk_label_set_mnemonic_widget(GTK_LABEL(prompt), GTK_WIDGET(form->name));
    gtk_entry_set_max_length(form->name, 24);
    gtk_label_set_wrap(form->message, TRUE);
    gtk_label_set_max_width_chars(form->message, 30);

    gtk_window_set_title(GTK_WINDOW(window), "Visitor desk");
    gtk_window_set_default_size(GTK_WINDOW(window), 400, 270);
    gtk_widget_set_halign(column, GTK_ALIGN_CENTER);
    gtk_widget_set_valign(column, GTK_ALIGN_CENTER);
    gtk_box_append(GTK_BOX(column), prompt);
    gtk_box_append(GTK_BOX(column), GTK_WIDGET(form->name));
    gtk_box_append(GTK_BOX(column), button);
    gtk_box_append(GTK_BOX(column), GTK_WIDGET(form->message));
    gtk_window_set_child(GTK_WINDOW(window), column);
    g_signal_connect(button, "clicked", G_CALLBACK(welcome), form);
    gtk_window_present(GTK_WINDOW(window));
}

int main(int argc, char **argv)
{
    /* One form belongs to this application run. Its fields refer to the
       widgets in the current window and are used only by that window. */
    struct Form form = {0};
    GtkApplication *app = gtk_application_new(
        "org.umicom.Bits2Banking.NameDesk", G_APPLICATION_DEFAULT_FLAGS);
    g_signal_connect(app, "activate", G_CALLBACK(show_desk), &form);
    int result = g_application_run(G_APPLICATION(app), argc, argv);
    g_object_unref(app);
    return result;
}
