/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/find-message.c
 *
 * PURPOSE:
 *   Find two words in one print message and display the corresponding C statement.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "message-words.h"
#include "bounded.h"
#include "listing.h"
#include <string.h>

int main(void)
{
    struct message { size_t line; const char *words; };
    const struct message messages[] = {
        {6, "Enter three numbers"}, {11, "The average is"}
    };
    struct listing src;
    if (!read_listing("average-before.txt", &src)) {
        puts("Check average-before.txt");
        return 2;
    }
    char text[48];
    struct request q;
    puts("Enter two words");
    enum line_state state = read_line(stdin, text, sizeof text);
    if (state == LINE_ERROR)
        return 2;
    if (state != LINE_OK || !read_words(text, &q)) {
        puts("Use two different words");
        return 1;
    }
    for (size_t i = 0; i < sizeof messages / sizeof messages[0]; ++i) {
        const struct message *m = &messages[i];
        if (!contains_both(m->words, &q))
            continue;
        const char *line = line_at(&src, m->line);
        if (!line || !strstr(line, m->words)) {
            puts("Check the original listing");
            return 1;
        }
        printf("%zu:%s\n", m->line, line);
        return 0;
    }
    puts("No matching message");
    return 0;
}
