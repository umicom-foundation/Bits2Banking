/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/find-visitor.c
 *
 * PURPOSE:
 *   Read the requests from a file and a search name from standard input without mixing the two sources.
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

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("visitors.txt", &desk)) {
        return 1;
    }
    printf("Loaded %zu requests.\n", desk.used);
    puts("Whose badge?");
    char name[32];
    if (read_answer(stdin, name, sizeof name) != COMPLETE ||
        name[strspn(name, " \t")] == '\0') {
        puts("Type a complete name.");
        return 1;
    }
    size_t found = 0;
    for (size_t i = 0; i < desk.used; ++i) {
        if (strcmp(desk.rows[i].name, name) == 0) {
            printf("Ticket %zu / copies %d\n", i + 1, desk.rows[i].copies);
            ++found;
        }
    }
    if (!found) {
        puts("No matching name.");
    }
    return 0;
}
