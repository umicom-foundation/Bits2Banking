/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/open-result.c
 *
 * PURPOSE:
 *   Read a query, show the matching rows and use a checked choice to display the correct request.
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
#include "results.h"

static int read_row(size_t *number)
{
    char digits[3];
    if (read_answer(stdin, digits, sizeof digits) != COMPLETE || !digits[0]) {
        return 0;
    }
    size_t value = 0;
    for (size_t i = 0; digits[i]; ++i) {
        if (digits[i] < '0' || digits[i] > '9') {
            return 0;
        }
        value = value * 10 + (size_t)(digits[i] - '0');
    }
    *number = value;
    return 1;
}

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("search.txt", &desk)) {
        return 1;
    }
    char query[32];
    puts("Part of a name?");
    if (read_answer(stdin, query, sizeof query) != COMPLETE ||
        query[strspn(query, " \t")] == '\0') {
        puts("Type some letters on one line.");
        return 1;
    }
    struct Results view = {0};
    collect(&desk, query, &view);
    if (!view.count) {
        puts("No matches.");
        return 0;
    }
    for (size_t i = 0; i < view.count; ++i) {
        size_t pos = view.index[i];
        printf("%zu. %s (ticket %zu)\n", i + 1, desk.rows[pos].name, pos + 1);
    }
    puts("Row number on the left?");
    size_t row, original;
    if (!read_row(&row) || !original_index(&desk, &view, row, &original)) {
        puts("Choose a row that was shown.");
        return 1;
    }
    const struct Request *chosen = &desk.rows[original];
    printf("Ticket %zu: %s / copies %d\n", original + 1,
           chosen->name, chosen->copies);
    return 0;
}
