/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/desk-search.c
 *
 * PURPOSE:
 *   Search each occupied row and show the original ticket numbers and spellings for every match.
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
#include "match.h"

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("search.txt", &desk)) {
        return 1;
    }
    puts("Part of a name?");
    char query[32];
    enum Answer status = read_answer(stdin, query, sizeof query);
    if (status == END_OF_INPUT) {
        return 0;
    }
    if (status != COMPLETE) {
        puts("Use one complete line of up to 31 bytes.");
        return 1;
    }
    if (query[strspn(query, " \t")] == '\0') {
        puts("Search cancelled.");
        return 0;
    }
    size_t matches = 0;
    for (size_t i = 0; i < desk.used; ++i) {
        struct Match hit;
        if (find_part(desk.rows[i].name, query, &hit)) {
            printf("Ticket %zu: %s\n", i + 1, desk.rows[i].name);
            ++matches;
        }
    }
    printf("Matching requests: %zu\n", matches);
    return 0;
}
