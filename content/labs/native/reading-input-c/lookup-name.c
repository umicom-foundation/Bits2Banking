/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/lookup-name.c
 *
 * PURPOSE:
 *   Build a directory once and reuse it for several exact-name questions while the program runs.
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
#include "name_index.h"

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("search.txt", &desk)) {
        return 1;
    }
    struct NameIndex order = {0};
    index_names(&desk, &order);

    for (;;) {
        char name[32];
        puts("Full name? Enter to finish.");
        enum Answer result = read_answer(stdin, name, sizeof name);
        if (result == END_OF_INPUT) {
            return 0;
        }
        if (result == IO_FAILURE) {
            puts("Could not read the name.");
            return 1;
        }
        if (result != COMPLETE) {
            puts("Enter a complete name of at most 31 bytes.");
            continue;
        }
        if (!name[0]) {
            return 0;
        }
        if (!name[strspn(name, " \t")]) {
            puts("Type a name or press Enter on an empty line.");
            continue;
        }

        struct Range matches = equal_names(&desk, &order, name);
        if (matches.first == matches.end) {
            puts("No exact match.");
        }
        for (size_t i = matches.first; i < matches.end; ++i) {
            size_t row = order.positions[i];
            printf("Ticket %zu: %s / copies %d\n", row + 1,
                   desk.rows[row].name, desk.rows[row].copies);
        }
    }
}
