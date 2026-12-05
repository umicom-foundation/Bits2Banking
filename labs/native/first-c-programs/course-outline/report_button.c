/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/report_button.c
 *
 * PURPOSE:
 *   Connect the button signal to a count owned by the report label.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <gtk/gtk.h>

static void complete_one(GtkButton *button, gpointer data)
{
    GtkLabel *label = GTK_LABEL(data);
    unsigned *pending = g_object_get_data(G_OBJECT(label), "pending-checks");
    if (*pending == 0U) {
        return;
    }

    --*pending;
    char message[48];
    g_snprintf(message, sizeof message, "Pending checks: %u", *pending);
    gtk_label_set_text(label, message);
    gtk_widget_set_sensitive(GTK_WIDGET(button), *pending != 0U);
}

static void open_report(GtkApplication *application, gpointer data)
{
    (void)data;

    GtkWidget *window = gtk_application_window_new(application);
    gtk_window_set_title(GTK_WINDOW(window), "Check report");
    gtk_window_set_default_size(GTK_WINDOW(window), 360, 160);

    GtkWidget *layout = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    gtk_widget_set_margin_top(layout, 20);
    gtk_widget_set_margin_bottom(layout, 20);
    gtk_widget_set_margin_start(layout, 20);
    gtk_widget_set_margin_end(layout, 20);

    GtkWidget *label = gtk_label_new("Pending checks: 3");
    gtk_label_set_xalign(GTK_LABEL(label), 0.0F);
    unsigned *pending = g_new(unsigned, 1);
    *pending = 3U;
    /* The label owns its count for as long as its click connection can use it. */
    g_object_set_data_full(G_OBJECT(label), "pending-checks", pending, g_free);

    GtkWidget *button = gtk_button_new_with_label("Complete one");
    gtk_widget_set_halign(button, GTK_ALIGN_START);
    g_signal_connect_object(button, "clicked", G_CALLBACK(complete_one), label, 0);

    gtk_box_append(GTK_BOX(layout), label);
    gtk_box_append(GTK_BOX(layout), button);
    gtk_window_set_child(GTK_WINDOW(window), layout);
    gtk_window_present(GTK_WINDOW(window));
}

int main(int argc, char *argv[])
{
    GtkApplication *application = gtk_application_new(
        "org.umicom.Bits2Banking.CheckReportButton", G_APPLICATION_DEFAULT_FLAGS);
    g_signal_connect(application, "activate", G_CALLBACK(open_report), NULL);

    int result = g_application_run(G_APPLICATION(application), argc, argv);
    g_object_unref(application);
    return result;
}
