/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/visitor-menu.c
 *
 * PURPOSE:
 *   Connect keyboard commands, name searches and a checked reload in a complete C terminal program.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "answer.h"
#include "desk.h"
#include "menu.h"

enum SearchResult { BACK, FINISH, SEARCH_ERROR };

static enum SearchResult search(const struct Desk *desk)
{
    char name[32];
    puts("Name? Enter cancels.");
    enum Answer result = read_answer(stdin, name, sizeof name);
    if (result == END_OF_INPUT) {
        return FINISH;
    }
    if (result == IO_FAILURE || result == UNFINISHED) {
        return SEARCH_ERROR;
    }
    if (result != COMPLETE) {
        puts("Use a complete name of up to 31 bytes.");
        return BACK;
    }
    if (!name[0]) {
        return BACK;
    }
    size_t matches = 0;
    for (size_t i = 0; i < desk->used; ++i) {
        if (strcmp(desk->rows[i].name, name) == 0) {
            printf("Ticket %zu / copies %d\n", i + 1, desk->rows[i].copies);
            ++matches;
        }
    }
    if (!matches) {
        puts("No match.");
    }
    return BACK;
}

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("visitors.txt", &desk)) {
        return 1;
    }
    for (;;) {
        puts("List (l)  Name (n)  Reload (r)  Quit (q)");
        switch (read_choice(stdin)) {
        case SHOW_LIST:
            for (size_t i = 0; i < desk.used; ++i) {
                printf("%zu. %s / %d\n", i + 1, desk.rows[i].name,
                       desk.rows[i].copies);
            }
            break;
        case FIND_NAME: {
            enum SearchResult result = search(&desk);
            if (result == FINISH) {
                return 0;
            }
            if (result == SEARCH_ERROR) {
                puts("The name could not be read.");
                return 1;
            }
            break;
        }
        case RELOAD:
            puts(load_desk("visitors.txt", &desk)
                 ? "List reloaded." : "Kept the current list.");
            break;
        case RETRY:
            puts("Choose one letter from the menu.");
            break;
        case QUIT:
        case INPUT_ENDED:
            return 0;
        case FAILED:
            puts("The command could not be read.");
            return 1;
        }
    }
}
