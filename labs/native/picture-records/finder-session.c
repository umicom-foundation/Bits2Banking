/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/finder-session.c
 *
 * PURPOSE:
 *   Separate photo numbers from numbered choices while preserving the earlier desk commands.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "finder-session.h"
#include "desk-command.h"
#include "result-order.h"
#include <stdio.h>

void forget_menu(struct SearchDesk *session)
{
    session->menu = (struct Results){0};
}

static void show_list(struct SearchDesk *session, enum Scope mode, const char *part)
{
    struct Results *menu = &session->menu;
    enum FindReply r = find_labels(&session->desk, part, mode, menu);
    if (r != SEARCHED) {
        puts(find_reply(r));
        return;
    }
    /* Number the rows only after the exact label has been placed first. */
    by_label(menu);
    exact_first(menu);
    print_results(menu);
}

void request_photo(struct SearchDesk *session, const struct Album *book,
                   const char *text)
{
    switch (text[0]) {
    case ':': show_list(session, AT_START, text + 1); return;
    case '/': show_list(session, ANYWHERE, text + 1); return;
    case '=': show_list(session, WHOLE_WORD, text + 1); return;
    case '#': {
        struct PhotoMark view;
        enum Pick r = open_choice(&session->desk, &session->menu, text + 1,
                                  book, &session->visits, &view);
        if (r == PICKED) printf("Page %zu  %s\n", view.page, view.photo.title);
        else puts(pick_message(r));
        return;
    }
    default:
        /* Listing or editing the shelf replaces the list in front of
           the reader. Do not let a previous row number refer to it. */
        if (text[0] == '?' || text[0] == '+') forget_menu(session);
        desk_command(book, &session->desk, &session->visits, text);
    }
}
