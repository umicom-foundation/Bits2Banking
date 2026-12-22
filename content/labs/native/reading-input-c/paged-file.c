/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/paged-file.c
 *
 * PURPOSE:
 *   Compare keyboard and window navigation on one checked file and diagnose a difference in the result order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "suggestions.h"
#include "refresh.h"

static GtkWidget *build(void *data)
{
    struct Suggestions *view = data;
    GtkWidget *column = build_suggestions(view);
    g_signal_connect(view->field, "activate", G_CALLBACK(open_only_match), view);
    return column;
}

int main(void)
{
    struct Suggestions view = {0};
    if (!refresh_desk("pages.txt", &view.desk)) {
        fputs("Check pages.txt before opening the window.\n", stderr);
        return 1;
    }
    return show_panel("Visitor directory", build, &view);
}
