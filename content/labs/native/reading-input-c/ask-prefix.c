/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/ask-prefix.c
 *
 * PURPOSE:
 *   Use a saved visitor list for repeated keyboard questions and display a separate message for no matches.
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
#include "prefix.h"

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("search.txt", &desk)) {
        return 1;
    }
    struct NameIndex index = {0};
    index_names(&desk, &index);
    for (;;) {
        char text[32];
        puts("Starts with? Enter to finish.");
        enum Answer result = read_answer(stdin, text, sizeof text);
        if (result == END_OF_INPUT) {
            return 0;
        }
        if (result == IO_FAILURE) {
            puts("Input failed.");
            return 1;
        }
        if (result != COMPLETE) {
            puts("Use one complete line of at most 31 bytes.");
            continue;
        }
        if (!text[0]) {
            return 0;
        }
        if (!text[strspn(text, " \t")]) {
            puts("Type a name or leave the line empty.");
            continue;
        }
        struct Range r = prefix_range(&desk, &index, text);
        if (r.first == r.end) {
            puts("No suggestion.");
        }
        for (size_t i = r.first; i < r.end; ++i) {
            size_t row = index.positions[i];
            printf("Ticket %zu: %s\n", row + 1, desk.rows[row].name);
        }
    }
}
