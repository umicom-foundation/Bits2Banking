/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/which-search.c
 *
 * PURPOSE:
 *   Use three search choices over the same list and keep the original ticket numbers in every result.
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
#include "words.h"

static int accepts(char mode, const char *name, const char *query)
{
    struct Match hit;
    size_t start;
    switch (mode) {
    case 'e': return strcmp(name, query) == 0;
    case 'w': return find_word(name, query, IGNORE_CASE, &start);
    case 'p': return find_part(name, query, &hit);
    default:  return 0;
    }
}

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("search.txt", &desk)) {
        return 1;
    }
    char mode[2];
    puts("Exact (e), word (w) or part (p)?");
    if (read_answer(stdin, mode, sizeof mode) != COMPLETE ||
        !mode[0] || !strchr("ewp", mode[0])) {
        puts("Choose e, w or p.");
        return 1;
    }
    char query[32];
    puts("Look for?");
    if (read_answer(stdin, query, sizeof query) != COMPLETE ||
        query[strspn(query, " \t")] == '\0') {
        puts("Give some text on one line.");
        return 1;
    }
    if (mode[0] == 'w' && !one_word(query)) {
        puts("Choose one word or use a different mode.");
        return 1;
    }
    size_t matches = 0;
    for (size_t i = 0; i < desk.used; ++i) {
        if (accepts(mode[0], desk.rows[i].name, query)) {
            printf("%zu. %s\n", i + 1, desk.rows[i].name);
            ++matches;
        }
    }
    printf("Results: %zu\n", matches);
    return 0;
}
