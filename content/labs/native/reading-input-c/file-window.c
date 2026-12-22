/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/file-window.c
 *
 * PURPOSE:
 *   Connect the checked text file to a GTK search and show a useful message when a file cannot be used.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "picker.h"

static GtkWidget *notice(void *data)
{
    const char *reason = data;
    GtkBox *column = new_column();
    add_reply(column, reason);
    return GTK_WIDGET(column);
}

int main(void)
{
    struct Picker page = {0};
    char problem[] = "Check search.txt and the terminal.";
    if (!load_desk("search.txt", &page.desk)) {
        show_panel("Visitor list", notice, problem);
        return 1;
    }
    for (size_t i = 0; i < page.desk.used; ++i) {
        if (!g_utf8_validate(page.desk.rows[i].name, -1, NULL)) {
            fprintf(stderr, "Check UTF-8 on line %zu.\n", 2 * i + 1);
            show_panel("Visitor list", notice, problem);
            return 1;
        }
    }
    return show_panel("Visitor list", build_picker, &page);
}
