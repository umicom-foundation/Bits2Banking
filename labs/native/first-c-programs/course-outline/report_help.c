/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/report_help.c
 *
 * PURPOSE:
 *   Arrange a GTK4 report and add a window-scoped Help action with a modal dialog.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <gtk/gtk.h>

static void close_about(GtkButton *button, gpointer data)
{
    (void)button;
    gtk_window_destroy(GTK_WINDOW(data));
}

static void show_about(GSimpleAction *action, GVariant *parameter, gpointer data)
{
    (void)action;
    (void)parameter;

    GtkWidget *dialog = gtk_window_new();
    gtk_window_set_title(GTK_WINDOW(dialog), "About Check report");
    gtk_window_set_default_size(GTK_WINDOW(dialog), 420, 150);
    gtk_window_set_transient_for(GTK_WINDOW(dialog), GTK_WINDOW(data));
    gtk_window_set_modal(GTK_WINDOW(dialog), TRUE);
    gtk_window_set_destroy_with_parent(GTK_WINDOW(dialog), TRUE);

    GtkWidget *box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    gtk_widget_set_margin_top(box, 18);
    gtk_widget_set_margin_bottom(box, 18);
    gtk_widget_set_margin_start(box, 18);
    gtk_widget_set_margin_end(box, 18);
    GtkWidget *message = gtk_label_new("This practice report starts with three pending checks.");
    gtk_label_set_wrap(GTK_LABEL(message), TRUE);
    gtk_label_set_xalign(GTK_LABEL(message), 0.0F);

    GtkWidget *close = gtk_button_new_with_label("Close");
    gtk_widget_set_halign(close, GTK_ALIGN_START);
    g_signal_connect_object(close, "clicked", G_CALLBACK(close_about), dialog, 0);
    gtk_box_append(GTK_BOX(box), message);
    gtk_box_append(GTK_BOX(box), close);
    gtk_window_set_child(GTK_WINDOW(dialog), box);
    gtk_window_present(GTK_WINDOW(dialog));
}

static void open_report(GtkApplication *application, gpointer data)
{
    (void)data;

    GtkWidget *window = gtk_application_window_new(application);
    gtk_window_set_title(GTK_WINDOW(window), "Check report");
    gtk_window_set_default_size(GTK_WINDOW(window), 400, 130);

    GSimpleAction *about = g_simple_action_new("about", NULL);
    g_signal_connect_object(about, "activate", G_CALLBACK(show_about), window, 0);
    g_action_map_add_action(G_ACTION_MAP(window), G_ACTION(about));
    g_object_unref(about);

    GtkWidget *row = gtk_box_new(GTK_ORIENTATION_HORIZONTAL, 12);
    gtk_widget_set_margin_start(row, 18);
    gtk_widget_set_margin_end(row, 18);
    gtk_widget_set_valign(row, GTK_ALIGN_CENTER);

    GtkWidget *status = gtk_label_new("Pending checks: 3");
    gtk_label_set_xalign(GTK_LABEL(status), 0.0F);
    gtk_widget_set_hexpand(status, TRUE);
    GtkWidget *help = gtk_menu_button_new();
    gtk_menu_button_set_label(GTK_MENU_BUTTON(help), "Help");
    GMenu *menu = g_menu_new();
    g_menu_append(menu, "About this report", "win.about");
    gtk_menu_button_set_menu_model(GTK_MENU_BUTTON(help), G_MENU_MODEL(menu));
    g_object_unref(menu);

    gtk_box_append(GTK_BOX(row), status);
    gtk_box_append(GTK_BOX(row), help);
    gtk_window_set_child(GTK_WINDOW(window), row);
    gtk_window_present(GTK_WINDOW(window));
}

int main(int argc, char *argv[])
{
    GtkApplication *application = gtk_application_new(
        "org.umicom.Bits2Banking.CheckReportHelp", G_APPLICATION_DEFAULT_FLAGS);
    g_signal_connect(application, "activate", G_CALLBACK(open_report), NULL);

    int result = g_application_run(G_APPLICATION(application), argc, argv);
    g_object_unref(application);
    return result;
}
